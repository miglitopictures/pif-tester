#!/usr/bin/env bash
# Compila e roda o seu main() de uma questao:  make run Q=12
cd "$(dirname "$0")/.." || exit 1
if [ -z "$Q" ]; then echo "Informe a questao. Ex: make run Q=12"; exit 1; fi
case "$Q" in *[!0-9]*) echo "Q deve ser um numero. Ex: make run Q=12"; exit 1;; esac
NUM=$(printf "%03d" "$((10#$Q))")
ARQ=(exercicios/q${NUM}_*.c)
if [ ! -e "${ARQ[0]}" ]; then echo "Questao $Q nao encontrada. Veja a lista com: make list"; exit 1; fi
mkdir -p build
${CC:-gcc} -std=c99 -Wall -o "build/run_q$NUM" "${ARQ[0]}" -lm && "./build/run_q$NUM"
