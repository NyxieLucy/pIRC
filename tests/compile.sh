#!/bin/bash
out="terminal"
n=1
while [ -e "$out" ]; do out="terminal$((++n))"; done
gcc -I../interface/include ../interface/src/main.c ../interface/src/tuiStack.c ../interface/include/commandLine.h ../interface/src/commandLine.c -o "$out" -lncurses
