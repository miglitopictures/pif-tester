/*
 * Q100 - Imposto Estadual sobre Produtos
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 22
 * Assuntos: switch-case
 *
 * ENUNCIADO
 *    Leia o valor de um produto e o codigo do estado (1 = MG 7%, 2 = SP 12%,
 *    3 = RJ 15%, 4 = MS 8%). Mostre o preco final com o imposto.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente preco_com_imposto(). Para codigo invalido, retorne -1.
 *
 * COMO TESTAR
 *   make test Q=100   -> roda os testes desta questao
 *   make run Q=100    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float preco_com_imposto(float valor, int estado) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float valor;
    int estado;
    printf("valor estado: ");
    scanf("%f %d", &valor, &estado);
    printf("preco_com_imposto(valor, estado) = %.2f\n", preco_com_imposto(valor, estado));
    return 0;
}
#endif
