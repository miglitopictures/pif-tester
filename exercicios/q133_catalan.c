/*
 * Q133 - Numeros de Catalan
 * Capitulo 5 - Funcoes | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao dentro de laco
 *
 * ENUNCIADO
 *    Os numeros de Catalan (1, 1, 2, 5, 14, 42, ...) contam, por exemplo, as
 *    formas de parentizar expressoes. C(0) = 1 e C(n) = soma de C(i) *
 *    C(n-1-i) para i de 0 a n-1.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente catalan() de forma recursiva (aqui o laco que faz a soma e
 *    permitido).
 *
 * COMO TESTAR
 *   make test Q=133   -> roda os testes desta questao
 *   make run Q=133    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int catalan(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("catalan(n) = %lld\n", catalan(n));
    return 0;
}
#endif
