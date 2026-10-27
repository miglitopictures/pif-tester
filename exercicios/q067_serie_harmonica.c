/*
 * Q067 - Serie Harmonica
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, divisao real
 *
 * ENUNCIADO
 *    Calcule H(n) = 1 + 1/2 + 1/3 + ... + 1/n.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente serie_harmonica().
 *
 * DICA
 *    1 / i com i inteiro da 0 para i > 1!
 *
 * COMO TESTAR
 *   make test Q=67   -> roda os testes desta questao
 *   make run Q=67    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

double serie_harmonica(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("serie_harmonica(n) = %.4f\n", serie_harmonica(n));
    return 0;
}
#endif
