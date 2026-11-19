# -*- coding: utf-8 -*-
"""Low-memory extractor: decompress UnityFS bundle blocks to disk, slice out nodes.
Avoids UnityPy's b"".join() which needs ~2x decompressed size in RAM."""
import os, sys, time
from UnityPy.streams.EndianBinaryReader import EndianBinaryReader
from UnityPy.files.BundleFile import ArchiveFlags, ArchiveFlagsOld
from UnityPy.helpers import CompressionHelper

def extract_bundle(bundle_path, out_dir):
    t0 = time.time()
    r = EndianBinaryReader(bundle_path)  # streamable reader on real file
    signature = r.read_string_to_null()
    version = r.read_u_int()
    version_player = r.read_string_to_null()
    version_engine = r.read_string_to_null()
    print('signature', signature, 'fmt', version, 'engine', version_engine, flush=True)
    assert signature == 'UnityFS', signature
    r.read_long()  # size
    compressedSize = r.read_u_int()
    uncompressedSize = r.read_u_int()
    dataflagsValue = r.read_u_int()

    pv = tuple(int(x) for x in version_engine.split('f')[0].split('.'))
    Flags = ArchiveFlagsOld if (pv < (2020,) or (pv[0] == 2020 and pv < (2020, 3, 34))
                                or (pv[0] == 2021 and pv < (2021, 3, 2))
                                or (pv[0] == 2022 and pv < (2022, 1, 1))) else ArchiveFlags
    dataflags = Flags(dataflagsValue)
    if version >= 7 or (pv[0] == 2019 and pv >= (2019, 4, 15)):
        r.align_stream(16)
    start = r.Position
    if dataflags & ArchiveFlags.BlocksInfoAtTheEnd:
        r.Position = r.Length - compressedSize
        blocksInfoBytes = r.read_bytes(compressedSize)
        r.Position = start
    else:
        blocksInfoBytes = r.read_bytes(compressedSize)
    comp = CompressionHelper.CompressionFlags(dataflagsValue & ArchiveFlags.CompressionTypeMask)
    blocksInfoBytes = CompressionHelper.DECOMPRESSION_MAP[comp](blocksInfoBytes, uncompressedSize)
    br = EndianBinaryReader(blocksInfoBytes)
    br.read_bytes(16)  # hash
    n_blocks = br.read_int()
    blocks = [(br.read_u_int(), br.read_u_int(), br.read_u_short()) for _ in range(n_blocks)]
    n_nodes = br.read_int()
    nodes = []
    for _ in range(n_nodes):
        off = br.read_long(); sz = br.read_long(); fl = br.read_u_int(); path = br.read_string_to_null()
        nodes.append((path, off, sz))
    print('blocks', n_blocks, 'nodes', n_nodes, [n[0] for n in nodes], flush=True)

    if isinstance(dataflags, ArchiveFlags) and dataflags & ArchiveFlags.BlockInfoNeedPaddingAtStart:
        r.align_stream(16)

    os.makedirs(out_dir, exist_ok=True)
    blob_path = os.path.join(out_dir, '_blocks_blob.bin')
    total_unc = sum(b[0] for b in blocks)
    print('decompressed total: %.2f GB' % (total_unc / 1e9), flush=True)
    with open(blob_path, 'wb') as blob:
        for i, (usize, csize, flags) in enumerate(blocks):
            raw = r.read_bytes(csize)
            cf = CompressionHelper.CompressionFlags(flags & ArchiveFlags.CompressionTypeMask)
            if cf != CompressionHelper.CompressionFlags.NONE:
                raw = CompressionHelper.DECOMPRESSION_MAP[cf](raw, usize)
            blob.write(raw)
            if i % 100 == 0:
                print('  block %d/%d (%.1fs)' % (i, n_blocks, time.time() - t0), flush=True)
    del r
    # slice nodes out of the blob
    written = []
    with open(blob_path, 'rb') as blob:
        for path, off, sz in nodes:
            safe = path.replace('/', '_').replace('\\', '_')
            dst = os.path.join(out_dir, safe)
            blob.seek(off)
            with open(dst, 'wb') as out:
                left = sz
                while left > 0:
                    chunk = blob.read(min(1 << 22, left))
                    if not chunk:
                        break
                    out.write(chunk); left -= len(chunk)
            written.append((path, dst, sz))
            print('  node %-40s %.1f MB' % (path, sz / 1e6), flush=True)
    os.remove(blob_path)
    print('done %.1fs' % (time.time() - t0), flush=True)
    return written

if __name__ == '__main__':
    extract_bundle(sys.argv[1], sys.argv[2])
