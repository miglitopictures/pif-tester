/*
 * Q119 - Soma dos Digitos Recursiva
 * Capitulo 5 - Funcoes | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao, % e /
 *
 * ENUNCIADO
 *    Some os digitos de n >= 0 recursivamente: a soma e o ultimo digito mais
 *    a soma dos digitos do resto do numero.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente soma_digitos_rec(). Implemente de forma RECURSIVA (a funcao
 *    chama a si mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=119   -> roda os testes desta questao
 *   make run Q=119    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int soma_digitos_rec(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("soma_digitos_rec(n) = %d\n", soma_digitos_rec(n));
    return 0;
}
#endif
