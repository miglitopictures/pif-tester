/*
 * Q039 - Seculo de um Ano
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: divisao inteira
 *
 * ENUNCIADO
 *    Leia um ano (>= 1) e mostre em que seculo ele esta. O seculo 1 vai do
 *    ano 1 ao 100; o seculo 20 vai de 1901 a 2000.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente seculo().
 *
 * DICA
 *    ano / 100 + 1 erra justamente no ano 100, 2000... por que?
 *
 * COMO TESTAR
 *   make test Q=39   -> roda os testes desta questao
 *   make run Q=39    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int seculo(int ano) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int ano;
    printf("ano: ");
    scanf("%d", &ano);
    printf("seculo(ano) = %d\n", seculo(ano));
    return 0;
}
#endif
