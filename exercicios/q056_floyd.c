/*
 * Q056 - Triangulo de Floyd
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 22 / Simulado, Questao 15
 * Assuntos: lacos aninhados
 *
 * ENUNCIADO
 *    Leia N e imprima N linhas do Triangulo de Floyd:
 *    1
 *    2 3
 *    4 5 6
 *    7 8 9 10
 *    11 12 13 14 15
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente floyd_primeiro() (primeiro numero da linha), floyd_ultimo()
 *    (ultimo numero da linha) e floyd_soma_linha() (soma dos numeros da
 *    linha). O main ja desenha o triangulo usando suas funcoes.
 *
 * COMO TESTAR
 *   make test Q=56   -> roda os testes desta questao
 *   make run Q=56    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int floyd_primeiro(int linha) {
    /* SEU CODIGO AQUI */
    return 0;
}

int floyd_ultimo(int linha) {
    /* SEU CODIGO AQUI */
    return 0;
}

int floyd_soma_linha(int linha) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("N: ");
    scanf("%d", &n);
    for (int linha = 1; linha <= n; linha++) {
        for (int k = floyd_primeiro(linha); k <= floyd_ultimo(linha); k++) printf("%d ", k);
        printf("\n");
    }
    return 0;
}
#endif
