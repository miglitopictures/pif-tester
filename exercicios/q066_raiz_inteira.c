/*
 * Q066 - Raiz Quadrada Inteira
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, condicao de parada
 *
 * ENUNCIADO
 *    Calcule a parte inteira da raiz quadrada de n >= 0 sem usar sqrt(): o
 *    maior r tal que r * r <= n.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente raiz_inteira().
 *
 * COMO TESTAR
 *   make test Q=66   -> roda os testes desta questao
 *   make run Q=66    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int raiz_inteira(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("raiz_inteira(n) = %d\n", raiz_inteira(n));
    return 0;
}
#endif
