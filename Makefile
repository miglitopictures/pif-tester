# Monitoria PIF - CESAR School
#   make test              roda todas as questoes e mostra sua media
#   make test Q=12         roda so os testes da questao 12
#   make test CAP=3        roda so as questoes do capitulo 3
#   make test VERBOSO=1    mostra cada caso de teste de todas as questoes
#   make run Q=12          compila e roda o seu main() da questao 12
#   make list [CAP=3]      lista as questoes
#   make clean             apaga os binarios gerados

.PHONY: test run list clean

test:
	@Q="$(Q)" CAP="$(CAP)" VERBOSO="$(VERBOSO)" bash scripts/testar.sh || true

run:
	@Q="$(Q)" bash scripts/rodar.sh

list:
	@CAP="$(CAP)" bash scripts/listar.sh

clean:
	@rm -rf build