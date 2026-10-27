/*
 * Q110 - Jokenpo
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else, operadores logicos
 *
 * ENUNCIADO
 *    Dois jogadores escolhem PEDRA (1), PAPEL (2) ou TESOURA (3). Pedra ganha
 *    de tesoura, tesoura ganha de papel, papel ganha de pedra.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente jokenpo(): retorna 0 em caso de empate, 1 se o jogador 1
 *    vencer, 2 se o jogador 2 vencer, e -1 se alguma jogada for invalida.
 *
 * COMO TESTAR
 *   make test Q=110   -> roda os testes desta questao
 *   make run Q=110    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define PEDRA   1
#define PAPEL   2
#define TESOURA 3

int jokenpo(int j1, int j2) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int j1;
    int j2;
    printf("j1 j2: ");
    scanf("%d %d", &j1, &j2);
    printf("jokenpo(j1, j2) = %d\n", jokenpo(j1, j2));
    return 0;
}
#endif
