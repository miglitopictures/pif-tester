/*
 * Q034 - Orcamento de Cercamento
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Lista Cap. 2, Questao 26
 * Assuntos: operadores aritmeticos, reuso de funcoes
 *
 * ENUNCIADO
 *    Leia o comprimento e a largura de um terreno (metros) e o preco do metro
 *    de arame. A cerca tem 3 fios ao longo de todo o perimetro. Mostre
 *    quantos metros de arame comprar e o custo total.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente metros_arame() e custo_cerca(). Dica: custo_cerca() pode
 *    chamar metros_arame().
 *
 * COMO TESTAR
 *   make test Q=34   -> roda os testes desta questao
 *   make run Q=34    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float metros_arame(float comp, float larg) {
    return 3 * ((comp * 2) + (larg * 2));
}

float custo_cerca(float comp, float larg, float preco) {
    return metros_arame(comp, larg) * preco;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float comp;
    float larg;
    printf("comp larg: ");
    scanf("%f %f", &comp, &larg);
    printf("metros_arame(comp, larg) = %.2f\n", metros_arame(comp, larg));
    float preco;
    printf("comp larg preco: ");
    scanf("%f %f %f", &comp, &larg, &preco);
    printf("custo_cerca(comp, larg, preco) = %.2f\n", custo_cerca(comp, larg, preco));
    return 0;
}
#endif
