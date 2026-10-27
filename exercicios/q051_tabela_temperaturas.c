/*
 * Q051 - Tabela de Conversao de Temperaturas
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Lista Cap. 3, Questao 12
 * Assuntos: for com passo, float
 *
 * ENUNCIADO
 *    Imprima uma tabela de 0C a 100C, de 5 em 5 graus, com os valores em
 *    Fahrenheit (F = 9*C/5 + 32) e Kelvin (K = C + 273.15). A linha 1 e 0C, a
 *    linha 2 e 5C, e assim por diante.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente celsius_da_linha() e fahrenheit_da_linha(). O main ja imprime
 *    a tabela usando suas funcoes.
 *
 * COMO TESTAR
 *   make test Q=51   -> roda os testes desta questao
 *   make run Q=51    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float celsius_da_linha(int linha) {
    /* SEU CODIGO AQUI */
    return -1;
}

float fahrenheit_da_linha(int linha) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    printf("  Celsius  Fahrenheit   Kelvin\n");
    for (int linha = 1; linha <= 21; linha++) {
        float c = celsius_da_linha(linha);
        printf("%9.2f %11.2f %8.2f\n", c, fahrenheit_da_linha(linha), c + 273.15);
    }
    return 0;
}
#endif
