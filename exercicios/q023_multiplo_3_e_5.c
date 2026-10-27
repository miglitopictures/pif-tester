/*
 * Q023 - Multiplo de 3 e de 5
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 2)
 * Assuntos: operadores logicos, %
 *
 * ENUNCIADO
 *    Verifique se um numero e multiplo de 3 E de 5 ao mesmo tempo.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente multiplo_de_3_e_5(): retorna 1 ou 0.
 *
 * COMO TESTAR
 *   make test Q=23   -> roda os testes desta questao
 *   make run Q=23    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int multiplo_de_3_e_5(int n) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int n;
    printf("n: ");
    scanf("%d", &n);
    printf("multiplo_de_3_e_5(n) = %d\n", multiplo_de_3_e_5(n));
    return 0;
}
#endif
