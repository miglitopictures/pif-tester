/*
 * Q046 - Soma dos Digitos
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, % e /
 *
 * ENUNCIADO
 *    Leia um inteiro nao negativo e mostre a soma dos seus digitos. Ex: 12345
 *    -> 15.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_digitos().
 *
 * COMO TESTAR
 *   make test Q=46   -> roda os testes desta questao
 *   make run Q=46    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_digitos(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("soma_digitos(n) = %d\n", soma_digitos(n));
    return 0;
}
#endif
