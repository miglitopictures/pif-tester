/*
 * Q070 - Quantidade de Primos ate N
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: lacos aninhados
 *
 * ENUNCIADO
 *    Conte quantos numeros primos existem no intervalo [1, n].
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente primos_ate().
 *
 * COMO TESTAR
 *   make test Q=70   -> roda os testes desta questao
 *   make run Q=70    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int primos_ate(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("primos_ate(n) = %d\n", primos_ate(n));
    return 0;
}
#endif
