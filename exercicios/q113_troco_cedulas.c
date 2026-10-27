/*
 * Q113 - Troco na Menor Quantidade de Cedulas
 * Capitulo 4 - Comandos de Decisao | Dificuldade: dificil
 * Origem: Lista Cap. 4, Questao 25
 * Assuntos: condicionais, / e %
 *
 * ENUNCIADO
 *    Leia o total e o valor entregue. Se o valor for insuficiente, informe
 *    erro. Senao, decomponha o troco na menor quantidade de cedulas de 100,
 *    50, 20, 10, 5, 2 e moedas de 1, usando apenas / e % (sem lacos).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente qtd_cedulas_troco(): retorna a quantidade total de cedulas +
 *    moedas do troco, ou -1 se o valor entregue for insuficiente.
 *
 * COMO TESTAR
 *   make test Q=113   -> roda os testes desta questao
 *   make run Q=113    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int qtd_cedulas_troco(int total, int entregue) {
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
    printf("qtd_cedulas_troco(total, entregue) = %d\n", qtd_cedulas_troco(total, entregue));
    return 0;
}
#endif
