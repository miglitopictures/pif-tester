/*
 * Q084 - Paridade e Sinal de um Inteiro
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Lista Cap. 4, Questao 10
 * Assuntos: if/else if, %
 *
 * ENUNCIADO
 *    Leia um inteiro e determine se ele e PAR ou IMPAR e se e POSITIVO,
 *    NEGATIVO ou ZERO.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_par() (1 ou 0) e sinal() (1 se positivo, -1 se negativo, 0
 *    se zero).
 *
 * COMO TESTAR
 *   make test Q=84   -> roda os testes desta questao
 *   make run Q=84    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_par(int n) {
    /* SEU CODIGO AQUI */
    return -999;
}

int sinal(int n) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("eh_par(n) = %d\n", eh_par(n));
    printf("sinal(n) = %d\n", sinal(n));
    return 0;
}
#endif
