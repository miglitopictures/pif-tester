/*
 * Q058 - Padrao em X (Diagonais Cruzadas)
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 24
 * Assuntos: lacos aninhados, operadores logicos
 *
 * ENUNCIADO
 *    Leia N impar (3 a 19) e desenhe um X com '*' formado pelas duas
 *    diagonais. Para N = 5:
 *    *   *
 *     * *
 *      *
 *     * *
 *    *   *
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente padrao_x(): recebe N, a linha e a coluna (comecando em 1) e
 *    retorna '*' se a posicao estiver em uma das diagonais, ou ' ' caso
 *    contrario.
 *
 * DICA
 *    Na diagonal principal, lin == col. Qual a relacao entre lin e col na
 *    outra diagonal?
 *
 * COMO TESTAR
 *   make test Q=58   -> roda os testes desta questao
 *   make run Q=58    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

char padrao_x(int n, int lin, int col) {
    /* SEU CODIGO AQUI */
    return '?';
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("N (impar): ");
    scanf("%d", &n);
    for (int lin = 1; lin <= n; lin++) {
        for (int col = 1; col <= n; col++) printf("%c", padrao_x(n, lin, col));
        printf("\n");
    }
    return 0;
}
#endif
