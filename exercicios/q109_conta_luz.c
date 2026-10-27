/*
 * Q109 - Conta de Luz por Faixas
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else if, faixas progressivas
 *
 * ENUNCIADO
 *    A tarifa e progressiva: os primeiros 100 kWh custam R$ 0,50 cada; do
 *    101o ao 200o, R$ 0,70 cada; acima de 200, R$ 0,90 cada.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente conta_luz().
 *
 * COMO TESTAR
 *   make test Q=109   -> roda os testes desta questao
 *   make run Q=109    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float conta_luz(int kwh) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int kwh;
    printf("kwh: ");
    scanf("%d", &kwh);
    printf("conta_luz(kwh) = %.2f\n", conta_luz(kwh));
    return 0;
}
#endif
