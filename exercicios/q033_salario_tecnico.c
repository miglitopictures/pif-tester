/*
 * Q033 - Holerite do Tecnico
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Simulado, Questao 11
 * Assuntos: porcentagem, operadores aritmeticos
 *
 * ENUNCIADO
 *    Um tecnico recebe R$ 45,00 por dia. Leia os dias trabalhados, calcule o
 *    bruto, some 5% de gratificacao sobre o bruto e desconte 8% de imposto
 *    sobre o bruto.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente salario_bruto_tecnico() e salario_liquido_tecnico().
 *
 * COMO TESTAR
 *   make test Q=33   -> roda os testes desta questao
 *   make run Q=33    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float salario_bruto_tecnico(int dias) {
    return dias * 45;
}

float salario_liquido_tecnico(int dias) {
    float base = salario_bruto_tecnico(dias);
    float gratificacao = base * 0.05;
    float imposto = base * 0.08;
    return base + gratificacao - imposto;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int dias;
    printf("dias: ");
    scanf("%d", &dias);
    printf("salario_bruto_tecnico(dias) = %.2f\n", salario_bruto_tecnico(dias));
    printf("salario_liquido_tecnico(dias) = %.2f\n", salario_liquido_tecnico(dias));
    return 0;
}
#endif
