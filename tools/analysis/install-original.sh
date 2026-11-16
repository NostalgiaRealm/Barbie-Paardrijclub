#!/usr/bin/env bash
set -euo pipefail
project_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")/../.." && pwd)
export WINEPREFIX="$project_dir/wine-prefix"
export WINEDEBUG=-all
export WINEDLLOVERRIDES='winemenubuilder.exe=d'
if [ -f "$WINEPREFIX/drive_c/Games/BarbiePaardrijclub/Program/Barbie Riding Club.exe" ]; then
  printf '%s\n' 'Original is already installed in this project prefix.'
  exit 0
fi
mkdir -p "$project_dir/evidence/reference-disc" "$project_dir/evidence/original"
cp -a --reflink=auto "$project_dir/original-game-decompiled/original/disc/." "$project_dir/evidence/reference-disc/"
env WINEARCH=win64 xvfb-run -a wineboot -u > "$project_dir/evidence/original/wineboot.log" 2>&1
env WINEPREFIX="$WINEPREFIX" wineserver -k
python3 - "$project_dir" <<'PY'
from pathlib import Path
import sys
r=Path(sys.argv[1]); p=r/'wine-prefix'
for q in (p/'drive_c/users/rick').glob('*'):
    if q.is_symlink(): q.unlink(); q.mkdir()
for n in ('d:','d::'):
    q=p/'dosdevices'/n
    if q.is_symlink(): q.unlink()
(p/'dosdevices/d:').symlink_to(r/'evidence/reference-disc',target_is_directory=True)
PY
xvfb-run -a wine reg add 'HKCU\Software\Wine\Drives' /v d: /t REG_SZ /d cdrom /f > "$project_dir/evidence/original/disc-drive.log" 2>&1
xvfb-run -a wine "$project_dir/evidence/reference-disc/Setup.exe" /VERYSILENT /SUPPRESSMSGBOXES /NORESTART /SP- /NOICONS '/DIR=C:\Games\BarbiePaardrijclub' > "$project_dir/evidence/original/installer.log" 2>&1
