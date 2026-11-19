#!/bin/bash
set -x
FD="D:/无限/youxi/BallxPit-extract"
cd "$FD"
sh scripts/ghidra_run.sh 5G b_setup -process GameAssembly.dll -noanalysis -postScript SetupProgram.java "$FD/ghidra_work" FLSMS > logs/b_setup.out 2>&1
sh scripts/ghidra_run.sh 5G c_tail -process GameAssembly.dll -noanalysis -postScript SetTailCalls.java "$FD/ghidra_work/game_rvas.txt" "$FD/ghidra_work/tail_rvas.txt" > logs/c_tail.out 2>&1
sh scripts/ghidra_run.sh 5G c2_targets -process GameAssembly.dll -noanalysis -postScript CreateCallTargets.java "$FD/ghidra_work/game_rvas.txt" "$FD/ghidra_work/calltargets.tsv" > logs/c2_targets.out 2>&1
echo CHAIN_B_DONE
