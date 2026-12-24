#!/usr/bin/env bash
set -euo pipefail

base="terminal"
out="$base"
n=2

while [ -e "$out" ]; do
    out="${base}${n}"
    n=$((n + 1))
done

gcc -Wall -Wextra -I../interface/include \
    ../interface/src/main.c \
    ../interface/src/tuiStack.c \
    ../interface/src/commandLine.c \
    ../interface/src/userStuff.c \
    ../interface/src/themes.c \
    -o "$out" \
    -lncurses
