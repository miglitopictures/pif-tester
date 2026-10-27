/*
 * Q118 - Potencia Recursiva
 * Capitulo 5 - Funcoes | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao
 *
 * ENUNCIADO
 *    Calcule base elevado a exp (exp >= 0) recursivamente: b^0 = 1 e b^e = b
 *    * b^(e-1).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente potencia_rec(). Implemente de forma RECURSIVA (a funcao chama
 *    a si mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=118   -> roda os testes desta questao
 *   make run Q=118    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int potencia_rec(int base, int exp) {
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
    printf("potencia_rec(base, exp) = %lld\n", potencia_rec(base, exp));
    return 0;
}
#endif
