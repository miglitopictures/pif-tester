/*
 * Q069 - Ocorrencias de um Digito
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: do-while, %
 *
 * ENUNCIADO
 *    Conte quantas vezes o digito d (0 a 9) aparece no inteiro nao negativo
 *    n. Ex: (122333, 3) -> 3.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente conta_digito(). Atencao: o numero 0 contem um digito 0.
 *
 * COMO TESTAR
 *   make test Q=69   -> roda os testes desta questao
 *   make run Q=69    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int conta_digito(int n, int d) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    int d;
    printf("n d: ");
    scanf("%d %d", &n, &d);
    printf("conta_digito(n, d) = %d\n", conta_digito(n, d));
    return 0;
}
#endif
