/*
 * Q096 - Pagamento e Comissao de Vendas
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 17
 * Assuntos: if/else, switch
 *
 * ENUNCIADO
 *    Leia o valor de uma compra e a opcao de pagamento (1 = a vista com 10%
 *    de desconto; 2 = parcelado em 3x sem juros). Mostre o valor a pagar (a
 *    vista) ou o valor de cada parcela (parcelado), e a comissao do vendedor:
 *    5% sobre o valor com desconto (a vista) ou 5% sobre o total (parcelado).
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente valor_a_pagar() e comissao_vendedor(). Para uma opcao
 *    invalida, ambas retornam -1.
 *
 * COMO TESTAR
 *   make test Q=96   -> roda os testes desta questao
 *   make run Q=96    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float valor_a_pagar(float total, int opcao) {
    /* SEU CODIGO AQUI */
    return 0;
}

float comissao_vendedor(float total, int opcao) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float total;
    int opcao;
    printf("total opcao: ");
    scanf("%f %d", &total, &opcao);
    printf("valor_a_pagar(total, opcao) = %.2f\n", valor_a_pagar(total, opcao));
    printf("comissao_vendedor(total, opcao) = %.2f\n", comissao_vendedor(total, opcao));
    return 0;
}
#endif
