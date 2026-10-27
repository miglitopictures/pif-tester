/*
 * Q041 - Salario Anual com Imposto Progressivo
 * Capitulo 2 - Operadores | Dificuldade: dificil
 * Origem: Lista Cap. 2, Questao 28
 * Assuntos: operador ternario, expressoes
 *
 * ENUNCIADO
 *    Um operario recebe R$ 10,00 por hora normal e R$ 15,00 por hora extra.
 *    Leia o total anual de horas normais e extras. Calcule o salario anual
 *    bruto e o imposto: isento ate R$ 12.000,00 e 10% sobre o que EXCEDER
 *    esse valor. Use o operador ternario.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente salario_anual() e imposto_anual().
 *
 * DICA
 *    O imposto e sobre o EXCEDENTE, nao sobre o total.
 *
 * COMO TESTAR
 *   make test Q=41   -> roda os testes desta questao
 *   make run Q=41    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float salario_anual(int horas_normais, int horas_extras) {
    /* SEU CODIGO AQUI */
    return -1;
}

float imposto_anual(int horas_normais, int horas_extras) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int horas_normais;
    int horas_extras;
    printf("horas_normais horas_extras: ");
    scanf("%d %d", &horas_normais, &horas_extras);
    printf("salario_anual(horas_normais, horas_extras) = %.2f\n", salario_anual(horas_normais, horas_extras));
    printf("imposto_anual(horas_normais, horas_extras) = %.2f\n", imposto_anual(horas_normais, horas_extras));
    return 0;
}
#endif
