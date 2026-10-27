/*
 * Q01 - Conversao de Temperatura (Celsius -> Fahrenheit e Kelvin)
 * Origem: Lista Cap. 2, Questao 10 | Assuntos: operadores aritmeticos, float
 *
 * ENUNCIADO
 *   Leia uma temperatura em graus Celsius e mostre o valor convertido
 *   para Fahrenheit e Kelvin. Formulas:
 *       F = (C * 9/5) + 32
 *       K = C + 273.15
 *
 * O QUE VOCE DEVE FAZER
 *   Implemente as duas funcoes abaixo. Elas devem RETORNAR o valor convertido
 *   (nao use printf dentro delas).
 *
 * DICA
 *   Cuidado com 9/5 em C. Quanto vale 9/5 entre dois inteiros?
 *
 * COMO TESTAR
 *   make test Q=01   -> roda os testes desta questao
 *   make run Q=01    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float celsius_para_fahrenheit(float c) {
    /* SEU CODIGO AQUI */
    return (c * 9/5) + 32;
}

float celsius_para_kelvin(float c) {
    /* SEU CODIGO AQUI */
    return c + 273.15;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float c;
    printf("Temperatura em Celsius: ");
    scanf("%f", &c);
    printf("Fahrenheit: %.2f\n", celsius_para_fahrenheit(c));
    printf("Kelvin: %.2f\n", celsius_para_kelvin(c));
    return 0;
}
#endif
