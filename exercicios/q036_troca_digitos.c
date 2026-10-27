/*
 * Q036 - Trocar Dezena e Unidade
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: divisao inteira e resto
 *
 * ENUNCIADO
 *    Leia um numero de dois digitos (10 a 99) e mostre o numero com os
 *    digitos trocados. Ex: 47 vira 74; 10 vira 1.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente troca_digitos() sem lacos.
 *
 * COMO TESTAR
 *   make test Q=36   -> roda os testes desta questao
 *   make run Q=36    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int troca_digitos(int n) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("troca_digitos(n) = %d\n", troca_digitos(n));
    return 0;
}
#endif
