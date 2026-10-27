/*
 * Q060 - Potencia com Laco
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, acumulador multiplicativo
 *
 * ENUNCIADO
 *    Calcule base elevada a expoente (expoente >= 0) com um laco, sem usar
 *    pow().
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente potencia().
 *
 * COMO TESTAR
 *   make test Q=60   -> roda os testes desta questao
 *   make run Q=60    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int potencia(int base, int exp) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int base;
    int exp;
    printf("base exp: ");
    scanf("%d %d", &base, &exp);
    printf("potencia(base, exp) = %lld\n", potencia(base, exp));
    return 0;
}
#endif
