#!/usr/bin/env bash
out="terminal"
n=1
while [ -e "$out" ]; do out="terminal$((++n))"; done
gcc ../interface/src/main.c -o "$out" -lncurses
