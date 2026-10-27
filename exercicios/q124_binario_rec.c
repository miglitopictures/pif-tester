/*
 * Q124 - Decimal para Binario Recursivo
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao, % e /
 *
 * ENUNCIADO
 *    Converta n >= 0 para binario recursivamente, devolvendo os digitos como
 *    numero (11 -> 1011). O binario de n e o binario de n/2 seguido do digito
 *    n%2.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente binario_rec(). Implemente de forma RECURSIVA (a funcao chama
 *    a si mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=124   -> roda os testes desta questao
 *   make run Q=124    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int binario_rec(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("binario_rec(n) = %lld\n", binario_rec(n));
    return 0;
}
#endif
