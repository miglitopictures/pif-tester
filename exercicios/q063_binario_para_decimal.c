/*
 * Q063 - Binario para Decimal
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 3)
 * Assuntos: while, potencias de 2
 *
 * ENUNCIADO
 *    Um numero binario e dado como um inteiro formado so por 0s e 1s (ex:
 *    1011). Converta para decimal (1011 -> 11).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente binario_para_decimal().
 *
 * COMO TESTAR
 *   make test Q=63   -> roda os testes desta questao
 *   make run Q=63    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int binario_para_decimal(int b) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int b;
    printf("b: ");
    scanf("%d", &b);
    printf("binario_para_decimal(b) = %d\n", binario_para_decimal(b));
    return 0;
}
#endif
