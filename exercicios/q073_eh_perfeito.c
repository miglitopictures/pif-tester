/*
 * Q073 - Numero Perfeito
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: dificil
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: for, soma de divisores
 *
 * ENUNCIADO
 *    Um numero e perfeito quando e igual a soma de seus divisores proprios
 *    (todos os divisores menos ele mesmo). Ex: 6 = 1 + 2 + 3.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_perfeito(): retorna 1 ou 0.
 *
 * COMO TESTAR
 *   make test Q=73   -> roda os testes desta questao
 *   make run Q=73    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_perfeito(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("eh_perfeito(n) = %d\n", eh_perfeito(n));
    return 0;
}
#endif
