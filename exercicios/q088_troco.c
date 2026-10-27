/*
 * Q088 - Troco
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Lista Cap. 4, Questao 25 (parte 1)
 * Assuntos: if/else
 *
 * ENUNCIADO
 *    Leia o valor a pagar e o valor entregue pelo cliente (inteiros). Se o
 *    valor entregue for insuficiente, informe erro; senao, mostre o troco.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente troco(): retorna o troco, ou -1 se o valor entregue for menor
 *    que o total.
 *
 * COMO TESTAR
 *   make test Q=88   -> roda os testes desta questao
 *   make run Q=88    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int troco(int total, int entregue) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int total;
    int entregue;
    printf("total entregue: ");
    scanf("%d %d", &total, &entregue);
    printf("troco(total, entregue) = %d\n", troco(total, entregue));
    return 0;
}
#endif
