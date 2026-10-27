/*
 * Q126 - Maior Digito Recursivo
 * Capitulo 5 - Funcoes | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao
 *
 * ENUNCIADO
 *    Encontre o maior digito de n >= 0 recursivamente: e o maior entre o
 *    ultimo digito e o maior digito do resto.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente maior_digito_rec(). Implemente de forma RECURSIVA (a funcao
 *    chama a si mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=126   -> roda os testes desta questao
 *   make run Q=126    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int maior_digito_rec(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("maior_digito_rec(n) = %d\n", maior_digito_rec(n));
    return 0;
}
#endif
