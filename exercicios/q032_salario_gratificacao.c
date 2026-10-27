/*
 * Q032 - Salario Liquido com Gratificacao e Imposto
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 25
 * Assuntos: porcentagem, operadores aritmeticos
 *
 * ENUNCIADO
 *    Leia o salario-base de um funcionario. Ele recebe gratificacao de 5%
 *    sobre o base e paga imposto de 7% tambem sobre o base. Mostre o salario
 *    liquido.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente salario_liquido().
 *
 * COMO TESTAR
 *   make test Q=32   -> roda os testes desta questao
 *   make run Q=32    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float salario_liquido(float base) {
    float gratificacao = base * 0.05;
    float imposto = base * 0.07;
    // liquido
    return base + gratificacao - imposto;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float base;
    printf("base: ");
    scanf("%f", &base);
    printf("salario_liquido(base) = %.2f\n", salario_liquido(base));
    return 0;
}
#endif
