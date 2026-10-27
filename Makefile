# Monitoria PIF - CESAR School
#   make test          roda todos os testes e mostra sua media
#   make test Q=03     roda so os testes da questao 03
#   make run Q=03      compila e roda o seu main() da questao 03
#   make list          lista as questoes
#   make clean         apaga os binarios gerados

CC ?= gcc
CFLAGS = -std=c99 -Wall

.PHONY: test run list clean

test:
	@bash scripts/testar.sh $(Q) || true

run:
ifndef Q
	@echo "Informe a questao. Ex: make run Q=03"; exit 1
else
	@mkdir -p build
	@$(CC) $(CFLAGS) -o build/run_q$(Q) exercicios/q$(Q)_*.c -lm && ./build/run_q$(Q)
endif

list:
	@ls exercicios | sed -E 's/q([0-9]+)_(.*)\.c/  \1 - \2/'

clean:
	@rm -rf build