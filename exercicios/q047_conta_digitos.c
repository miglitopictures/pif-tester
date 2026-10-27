/*
 * Q047 - Quantidade de Digitos
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: do-while, divisao inteira
 *
 * ENUNCIADO
 *    Leia um inteiro nao negativo e mostre quantos digitos ele tem. O numero
 *    0 tem 1 digito.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente conta_digitos().
 *
 * DICA
 *    O 0 e a pegadinha. Um do-while resolve naturalmente: por que?
 *
 * COMO TESTAR
 *   make test Q=47   -> roda os testes desta questao
 *   make run Q=47    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int conta_digitos(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("conta_digitos(n) = %d\n", conta_digitos(n));
    return 0;
}
#endif
