/*
 * Q008 - Preco com Desconto
 * Capitulo 1 - Conceitos Basicos | Dificuldade: facil
 * Origem: Inedita (estilo Cap. 1)
 * Assuntos: tipo float, porcentagem
 *
 * ENUNCIADO
 *    Leia o preco de um produto e um percentual de desconto (ex: 10 para 10%)
 *    e mostre o preco final.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente preco_com_desconto(): retorna o preco ja com o desconto
 *    aplicado.
 *
 * COMO TESTAR
 *   make test Q=8   -> roda os testes desta questao
 *   make run Q=8    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float preco_com_desconto(float preco, float pct) {
    /* SEU CODIGO AQUI */
    return preco - (preco * pct / 100);
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float preco;
    float pct;
    printf("preco pct: ");
    scanf("%f %f", &preco, &pct);
    printf("preco_com_desconto(preco, pct) = %.2f\n", preco_com_desconto(preco, pct));
    return 0;
}
#endif
