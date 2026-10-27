/*
 * Q062 - MMC de Dois Numeros
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, %
 *
 * ENUNCIADO
 *    Calcule o minimo multiplo comum de dois inteiros positivos.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente mmc(). Dica: mmc(a, b) = a * b / mdc(a, b), ou procure o
 *    primeiro multiplo de a que tambem e multiplo de b.
 *
 * COMO TESTAR
 *   make test Q=62   -> roda os testes desta questao
 *   make run Q=62    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int mmc(int a, int b) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int a;
    int b;
    printf("a b: ");
    scanf("%d %d", &a, &b);
    printf("mmc(a, b) = %d\n", mmc(a, b));
    return 0;
}
#endif
