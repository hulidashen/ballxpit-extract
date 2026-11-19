#!/bin/bash
# usage: ghidra_run.sh <maxmem> <logname> <analyzeHeadless args...>
G="D:/无限/youxi/VS-Recovery-WIP/10_重制存档/Phase2/tools/ghidra-official/ghidra_11.0.3_PUBLIC"
FD="D:/无限/youxi/BallxPit-extract"
MEM="$1"; LOG="$2"; shift 2
exec java -Xmx$MEM -Djava.system.class.loader=ghidra.GhidraClassLoader -Dfile.encoding=UTF8 -Duser.country=US -Duser.language=en -Duser.variant= \
 -Dsun.java2d.opengl=false -Dsun.java2d.d3d=false -Djdk.tls.client.protocols=TLSv1.2,TLSv1.3 -Dpython.console.encoding=UTF-8 -Dlog4j.skipJansi=true -Xshare:off \
 -Duser.home="$FD/state/home" -Djava.io.tmpdir="$FD/state/tmp" -Dlog4j.configurationFile="$FD/scripts/ghidra/log4j-console.xml" \
 -cp "$G/Ghidra/Framework/Utility/lib/Utility.jar" ghidra.Ghidra ghidra.app.util.headless.AnalyzeHeadless \
 "$FD/project" BXP "$@" -scriptPath "$FD/scripts/ghidra" -log "$FD/logs/$LOG.log" -scriptlog "$FD/logs/$LOG.script.log"
