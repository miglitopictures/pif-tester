/*
 * Q120 - Quantidade de Digitos Recursiva
 * Capitulo 5 - Funcoes | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 5)
 * Assuntos: recursao
 *
 * ENUNCIADO
 *    Conte os digitos de n >= 0 recursivamente (0 tem 1 digito).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente conta_digitos_rec(). Implemente de forma RECURSIVA (a funcao
 *    chama a si mesma; sem for/while).
 *
 * COMO TESTAR
 *   make test Q=120   -> roda os testes desta questao
 *   make run Q=120    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int conta_digitos_rec(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("conta_digitos_rec(n) = %d\n", conta_digitos_rec(n));
    return 0;
}
#endif
