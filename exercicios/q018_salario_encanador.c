/*
 * Q018 - Salario do Encanador com Desconto na Fonte
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 19
 * Assuntos: operadores aritmeticos, porcentagem
 *
 * ENUNCIADO
 *    Um encanador recebe R$ 30,00 por dia trabalhado. Leia os dias
 *    trabalhados e mostre o valor bruto e o liquido, sabendo que sao
 *    descontados 8% de imposto sobre o bruto.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente salario_bruto_encanador() e salario_liquido_encanador().
 *
 * COMO TESTAR
 *   make test Q=18   -> roda os testes desta questao
 *   make run Q=18    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float salario_bruto_encanador(int dias) {
    /* SEU CODIGO AQUI */
    return 0;
}

float salario_liquido_encanador(int dias) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int dias;
    printf("dias: ");
    scanf("%d", &dias);
    printf("salario_bruto_encanador(dias) = %.2f\n", salario_bruto_encanador(dias));
    printf("salario_liquido_encanador(dias) = %.2f\n", salario_liquido_encanador(dias));
    return 0;
}
#endif
