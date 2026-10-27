/*
 * Q007 - Idade em Meses
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 1)
 * Assuntos: tipo int, expressoes
 *
 * ENUNCIADO
 *    Leia a idade de uma pessoa em anos e meses (ex: 20 anos e 3 meses) e
 *    mostre a idade total em meses.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente idade_em_meses(): retorna anos * 12 + meses.
 *
 * COMO TESTAR
 *   make test Q=7   -> roda os testes desta questao
 *   make run Q=7    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int idade_em_meses(int anos, int meses) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int anos;
    int meses;
    printf("anos meses: ");
    scanf("%d %d", &anos, &meses);
    printf("idade_em_meses(anos, meses) = %d\n", idade_em_meses(anos, meses));
    return 0;
}
#endif
