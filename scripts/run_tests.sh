#!/usr/bin/env bash
# Tablo ve icerik tutarlilik testleri (SDL penceresi gerektirmez).
set -euo pipefail

cd "$(dirname "$0")/.."

[ -d build ] || ./scripts/build.sh

CFLAGS=$(pkg-config --cflags sdl3 sdl3-ttf sdl3-image)
LIBS=$(pkg-config --libs sdl3 sdl3-ttf sdl3-image)
OBJS="build/game.o build/poem.o build/dialogue.o build/name_input.o build/text.o build/image.o build/splash.o build/saveui.o build/settings.o build/helppanel.o build/window.o"
OUT=build/tests
mkdir -p "$OUT"

fail=0
for t in exprcheck scriptcheck allcomp savecheck settingscheck menucheck; do
    echo "== $t"
    # shellcheck disable=SC2086
    gcc -no-pie -g -o "$OUT/$t" "scripts/tests/$t.c" $OBJS $CFLAGS $LIBS -lm
    if ! SDL_VIDEODRIVER=offscreen SDL_AUDIODRIVER=dummy "$OUT/$t"; then
        fail=1
    fi
done

if [ "$fail" -ne 0 ]; then
    echo "TESTLER BASARISIZ" >&2
    exit 1
fi
echo "TUM TESTLER GECTI"
