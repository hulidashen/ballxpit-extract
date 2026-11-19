# BALL x PIT — Full Reverse-Engineering Package

> **Start here:** [`AI_REFERENCE_GUIDE.md`](AI_REFERENCE_GUIDE.md) — the complete
> map for rebuilding the game (systems, data dictionary, decompiled-code conventions).

Complete offline extraction of the Steam release **BALL x PIT**
(`Balls.exe`, Unity `6000.0.62f1`, x64, IL2CPP, metadata v31, unencrypted).
Everything needed to study or recreate the game: decompiled gameplay logic,
every tuning table, and the full asset/scene wiring.

| Block | Contents | Result |
|-------|----------|--------|
| Gameplay logic | `recovered_native/` | **10,780/10,780** game methods decompiled → 1,126 pseudo-source files, 2,018 types, `INDEX.csv` RVA↔method map |
| Numbers & config | `config_pack/` | 1,464 ScriptableObjects + **368 Odin binary blobs fully decoded** · 62+4 CSV tables · 14,587 enum members · 1,861 terms × 16 languages |
| Assets & scenes | `_export/` *(not in repo — copyrighted, 3 GB)* | sprites/meshes/materials/shader skeletons/prefab trees/scenes/3,305 WAVs |

## What's in this repo

```
├── AI_REFERENCE_GUIDE.md   ★ read first — systems map, data dictionary, pseudo-C conventions
├── RECOVERY_REPORT.md      extraction stats, pipeline, honest limitations
├── recovered_native/       Block 1: per-class .cs (C# decls + Ghidra pseudo-C) + Raw-C/
├── config_pack/            Block 2: tables/ tables_odin/ odin/ enums.csv/ localization/
│                           fmod/ project_settings/ scenes/ tags_layers/ asset_origin/
└── scripts/                the whole reproducible pipeline (see below)
```

**Deliberately excluded** (git-ignored, regenerable or non-distributable):
`_export/` ripped assets · `il2cpp_dump/` · `ghidra_work/` · `project/` Ghidra DB.

## Pipeline (all in `scripts/`)

```text
Il2CppDumper (v31) → prep_ghidra.py → Ghidra 11.0.3 headless
  ParseTypes → SetupProgram(FLSMS) → SetTailCalls → CreateCallTargets
  → DecompileList → RetryFails → assemble_bxp.py
extract_block2_configs.py  (TypeTree + odin_ttree patch → SO/CSV/i2loc/FMOD meta)
decode_odin.py             (Sirenix BinaryDataWriter reader → odin JSON/CSV)
decode_odin_hierarchy.py   (same for prefab/scene embedded blobs)
annotate_odin_enums.py     (dict $k → $k_name via enums.csv)
extract_block3_assets_and_scenes.py (sprites/meshes/prefabs/scenes/FMOD→vgmstream)
export_shaders_full.py / export_gaps.py / export_enums.py
```

## Notable recoveries

- **Every gameplay system**: ball physics (`BallMgr.MoveBall`), damage
  (`GridMgr` + `DamageContext`), 40+ enemy AI variants (`GridPieceObj*`),
  level flow (`LevelMgr`, boss/fuser turns), fusion (`Fuser*`), harvest/base
  (`BuildingMgr`), saves (`SaveMgr`/`PlayerSaveData`).
- **Odin-serialized data nobody else had**: per-level stat dictionaries
  (`HeroInfo.PropertiesByLvl`), fusion recipes (`MergeComponents`),
  building footprints (`InnerGrid`), chant patterns — 368/368 blobs, zero errors.
- **Data source correction**: there is no `bansheegz_database.bytes` — all
  tuning lives in serialized ScriptableObjects + Odin blobs + Addressables labels.

## Limitations

Recovered code is decompiled pseudo-C (not original C#, no local names, not
compilable). No `il2cpp.usym` → no source line numbers. Shaders export as
ShaderLab skeletons (compiled programs are blobs). 173 textures / 3 meshes /
4 editor-only SOs failed extraction — enumerated in `RECOVERY_REPORT.md`.

## Legal note

For research/interoperability/education. This repo contains decompiled
analysis output and extracted data — no copyrighted game assets are included.
If you are the rights holder and want this taken down, open an issue.
