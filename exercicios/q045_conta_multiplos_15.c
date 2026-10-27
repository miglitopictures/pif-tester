/*
 * Q045 - Multiplos de 3 e 5 ate N
 * Capitulo 3 - Lacos de Repeticao | Dificuldade: facil
 * Origem: Lista Cap. 3, Questao 15
 * Assuntos: for, operadores logicos
 *
 * ENUNCIADO
 *    Leia um limite NUM e liste os numeros de 1 a NUM que sao multiplos de 3
 *    e de 5 ao mesmo tempo.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente conta_multiplos_3_e_5(): retorna QUANTOS numeros em [1, num]
 *    sao multiplos de 3 e de 5.
 *
 * COMO TESTAR
 *   make test Q=45   -> roda os testes desta questao
 *   make run Q=45    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int conta_multiplos_3_e_5(int num) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int num;
    printf("NUM: ");
    scanf("%d", &num);
    for (int i = 1; i <= num; i++)
        if (i % 3 == 0 && i % 5 == 0) printf("%d ", i);
    printf("\nTotal: %d\n", conta_multiplos_3_e_5(num));
    return 0;
}
#endif
