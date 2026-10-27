/*
 * Q054 - Contagem de Divisores
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 25
 * Assuntos: for, %
 *
 * ENUNCIADO
 *    Leia um inteiro positivo N e conte quantos divisores ele possui. N e
 *    primo se tiver exatamente 2 divisores.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente conta_divisores().
 *
 * COMO TESTAR
 *   make test Q=54   -> roda os testes desta questao
 *   make run Q=54    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int conta_divisores(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("conta_divisores(n) = %d\n", conta_divisores(n));
    return 0;
}
#endif
