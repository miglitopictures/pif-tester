/*
 * Q043 - Fatorial com long long int
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Simulado, Questao 13 / Lista Cap. 3, Questao 13
 * Assuntos: lacos, acumulador, long long int
 *
 * ENUNCIADO
 *    Calcule o fatorial de um inteiro N (N!). Lembre que 0! = 1 e 1! = 1. Use
 *    long long int no resultado e trate entradas invalidas (negativos).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente fatorial(): retorna n! para n >= 0, ou -1 se n for negativo.
 *
 * DICA
 *    20! = 2432902008176640000. Esse numero cabe em um int?
 *
 * COMO TESTAR
 *   make test Q=43   -> roda os testes desta questao
 *   make run Q=43    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int fatorial(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("fatorial(n) = %lld\n", fatorial(n));
    return 0;
}
#endif
