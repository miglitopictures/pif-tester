/*
 * Q077 - N-esimo Numero Primo
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: lacos aninhados, contador
 *
 * ENUNCIADO
 *    Os primos sao 2, 3, 5, 7, 11, ... Leia n e mostre o n-esimo primo.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente n_esimo_primo(): n_esimo_primo(1) = 2.
 *
 * COMO TESTAR
 *   make test Q=77   -> roda os testes desta questao
 *   make run Q=77    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int n_esimo_primo(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("n_esimo_primo(n) = %d\n", n_esimo_primo(n));
    return 0;
}
#endif
