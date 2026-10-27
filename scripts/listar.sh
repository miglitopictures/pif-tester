#!/usr/bin/env bash
# Lista as questoes:  make list   |   make list CAP=3
cd "$(dirname "$0")/.." || exit 1
for f in exercicios/q[0-9][0-9][0-9]_*.c; do
    cap=$(sed -n 's/^ \* Capitulo \([0-9]\).*/\1/p' "$f" | head -n 1)
    [ -n "$CAP" ] && [ "$cap" != "$CAP" ] && continue
    titulo=$(sed -n 's/^ \* Q[0-9]* - //p' "$f" | head -n 1)
    dif=$(sed -n 's/.*Dificuldade: //p' "$f" | head -n 1)
    num=$(basename "$f" | sed -E 's/^q0*([0-9]+)_.*/\1/')
    printf "%4s  cap %s  %-8s %s\n" "$num" "$cap" "$dif" "$titulo"
done
