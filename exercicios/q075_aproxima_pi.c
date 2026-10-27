/*
 * Q075 - Aproximacao de PI (Serie de Leibniz)
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, sinal alternado, divisao real
 *
 * ENUNCIADO
 *    PI pode ser aproximado por 4 * (1 - 1/3 + 1/5 - 1/7 + ...). Calcule a
 *    aproximacao usando os 'termos' primeiros termos da serie.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente aproxima_pi().
 *
 * COMO TESTAR
 *   make test Q=75   -> roda os testes desta questao
 *   make run Q=75    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

double aproxima_pi(int termos) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int termos;
    printf("termos: ");
    scanf("%d", &termos);
    printf("aproxima_pi(termos) = %.4f\n", aproxima_pi(termos));
    return 0;
}
#endif
