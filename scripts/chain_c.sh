#!/bin/bash
set -x
FD="D:/无限/youxi/BallxPit-extract"
cd "$FD"
sh scripts/ghidra_run.sh 5G c3_rename -process GameAssembly.dll -noanalysis -postScript RenameFromTsv.java "$FD/ghidra_work/rename.tsv" > logs/c3_rename.out 2>&1
sh scripts/ghidra_run.sh 5G d_decomp -process GameAssembly.dll -noanalysis -readOnly -postScript DecompileList.java "$FD/ghidra_work/game_rvas.txt" "$FD/ghidra_work/out_full" 14 45 > logs/d_decomp.out 2>&1
echo CHAIN_C_DONE
