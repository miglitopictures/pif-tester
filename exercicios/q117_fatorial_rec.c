/*
 * Q117 - Fatorial Recursivo
 * Capitulo 5 - Funcoes | Dificuldade: facil
 * Origem: Slides Cap. 5 (funcoes recursivas)
 * Assuntos: recursao, caso base
 *
 * ENUNCIADO
 *    Calcule n! (n >= 0) de forma recursiva: 0! = 1 e n! = n * (n - 1)!.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente fatorial_rec(). Implemente de forma RECURSIVA (a funcao chama
 *    a si mesma; sem for/while).
 *
 * DICA
 *    Toda recursao precisa de um caso base que para as chamadas.
 *
 * COMO TESTAR
 *   make test Q=117   -> roda os testes desta questao
 *   make run Q=117    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

long long int fatorial_rec(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("fatorial_rec(n) = %lld\n", fatorial_rec(n));
    return 0;
}
#endif
