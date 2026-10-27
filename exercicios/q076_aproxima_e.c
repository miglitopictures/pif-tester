/*
 * Q076 - Aproximacao do Numero e
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: laco com fatorial acumulado
 *
 * ENUNCIADO
 *    O numero e pode ser aproximado por 1/0! + 1/1! + 1/2! + 1/3! + ...
 *    Calcule a aproximacao usando os 'termos' primeiros termos.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente aproxima_e().
 *
 * DICA
 *    Nao recalcule o fatorial do zero a cada termo: aproveite o anterior.
 *
 * COMO TESTAR
 *   make test Q=76   -> roda os testes desta questao
 *   make run Q=76    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

double aproxima_e(int termos) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int termos;
    printf("termos: ");
    scanf("%d", &termos);
    printf("aproxima_e(termos) = %.4f\n", aproxima_e(termos));
    return 0;
}
#endif
