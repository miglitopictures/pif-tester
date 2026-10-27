/*
 * Q093 - Calculadora com switch
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 13
 * Assuntos: switch-case com char, pow()
 *
 * ENUNCIADO
 *    Leia dois operandos reais e uma operacao (+, -, *, / ou ^ para potencia)
 *    e mostre o resultado. Impeca a divisao por zero.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente calcula(): retorna o resultado de 'a op b'. Retorne 0 se a
 *    operacao for invalida ou se for divisao por zero.
 *
 * COMO TESTAR
 *   make test Q=93   -> roda os testes desta questao
 *   make run Q=93    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#include <math.h>

double calcula(double a, char op, double b) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    double a;
    char op;
    double b;
    printf("a op b: ");
    scanf("%lf %c %lf", &a, &op, &b);
    printf("calcula(a, op, b) = %.4f\n", calcula(a, op, b));
    return 0;
}
#endif
