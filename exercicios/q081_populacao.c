/*
 * Q081 - Crescimento Populacional
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, double
 *
 * ENUNCIADO
 *    A cidade A tem pop_a habitantes e cresce taxa_a% ao ano; a cidade B tem
 *    pop_b e cresce taxa_b% ao ano. Quantos anos ate A ficar MAIOR que B? Se
 *    A ja for maior, a resposta e 0. Considere taxa_a > taxa_b. Use double
 *    nos calculos.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente anos_para_ultrapassar().
 *
 * COMO TESTAR
 *   make test Q=81   -> roda os testes desta questao
 *   make run Q=81    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int anos_para_ultrapassar(double pop_a, double taxa_a, double pop_b, double taxa_b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    double pop_a;
    double taxa_a;
    double pop_b;
    double taxa_b;
    printf("pop_a taxa_a pop_b taxa_b: ");
    scanf("%lf %lf %lf %lf", &pop_a, &taxa_a, &pop_b, &taxa_b);
    printf("anos_para_ultrapassar(pop_a, taxa_a, pop_b, taxa_b) = %d\n", anos_para_ultrapassar(pop_a, taxa_a, pop_b, taxa_b));
    return 0;
}
#endif
