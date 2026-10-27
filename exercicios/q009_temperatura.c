/*
 * Q009 - Conversao de Temperatura (Celsius -> Fahrenheit e Kelvin)
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 10
 * Assuntos: operadores aritmeticos, float
 *
 * ENUNCIADO
 *    Leia uma temperatura em graus Celsius e mostre o valor convertido para
 *    Fahrenheit e Kelvin. Formulas: F = (C * 9/5) + 32 e K = C + 273.15.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente as duas funcoes. Elas devem RETORNAR o valor convertido.
 *
 * DICA
 *    Cuidado com 9/5 em C. Quanto vale 9/5 entre dois inteiros?
 *
 * COMO TESTAR
 *   make test Q=9   -> roda os testes desta questao
 *   make run Q=9    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float celsius_para_fahrenheit(float c) {
    /* SEU CODIGO AQUI */
    return 0;
}

float celsius_para_kelvin(float c) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float c;
    printf("c: ");
    scanf("%f", &c);
    printf("celsius_para_fahrenheit(c) = %.2f\n", celsius_para_fahrenheit(c));
    printf("celsius_para_kelvin(c) = %.2f\n", celsius_para_kelvin(c));
    return 0;
}
#endif
