/*
 * Q097 - Conversor Multidirecional de Temperaturas
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 18
 * Assuntos: switch-case
 *
 * ENUNCIADO
 *    Menu: 1 Celsius -> Fahrenheit (F = C * 1.8 + 32); 2 Celsius -> Kelvin (K
 *    = C + 273.15); 3 Fahrenheit -> Celsius (C = (F - 32) / 1.8); 4 Kelvin ->
 *    Celsius (C = K - 273.15).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente converte_temperatura() com switch. Para opcao invalida,
 *    retorne -1000.
 *
 * COMO TESTAR
 *   make test Q=97   -> roda os testes desta questao
 *   make run Q=97    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

double converte_temperatura(int opcao, double t) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int opcao;
    double t;
    printf("opcao t: ");
    scanf("%d %lf", &opcao, &t);
    printf("converte_temperatura(opcao, t) = %.4f\n", converte_temperatura(opcao, t));
    return 0;
}
#endif
