/*
 * Q080 - Juros Compostos Mes a Mes
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, acumulador, double
 *
 * ENUNCIADO
 *    Um capital rende 'taxa' por cento ao mes, com juros compostos. Calcule o
 *    montante apos 'meses' meses usando um laco (sem pow()).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente juros_compostos().
 *
 * COMO TESTAR
 *   make test Q=80   -> roda os testes desta questao
 *   make run Q=80    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

double juros_compostos(double capital, double taxa, int meses) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    double capital;
    double taxa;
    int meses;
    printf("capital taxa meses: ");
    scanf("%lf %lf %d", &capital, &taxa, &meses);
    printf("juros_compostos(capital, taxa, meses) = %.4f\n", juros_compostos(capital, taxa, meses));
    return 0;
}
#endif
