/*
 * Q068 - Maior Digito de um Numero
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, comparacao
 *
 * ENUNCIADO
 *    Leia um inteiro nao negativo e mostre o maior digito dele. Ex: 1928 ->
 *    9.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente maior_digito().
 *
 * COMO TESTAR
 *   make test Q=68   -> roda os testes desta questao
 *   make run Q=68    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int maior_digito(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("maior_digito(n) = %d\n", maior_digito(n));
    return 0;
}
#endif
