/*
 * Q111 - Desconto Progressivo
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else if, ordem das condicoes
 *
 * ENUNCIADO
 *    Uma loja da desconto conforme o valor da compra: acima de R$ 500,00,
 *    15%; acima de R$ 200,00, 10%; acima de R$ 100,00, 5%; caso contrario,
 *    sem desconto.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente valor_com_desconto(): retorna o valor final.
 *
 * DICA
 *    A ordem dos if importa: o que acontece se voce testar valor > 100
 *    primeiro?
 *
 * COMO TESTAR
 *   make test Q=111   -> roda os testes desta questao
 *   make run Q=111    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float valor_com_desconto(float valor) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float valor;
    printf("valor: ");
    scanf("%f", &valor);
    printf("valor_com_desconto(valor) = %.2f\n", valor_com_desconto(valor));
    return 0;
}
#endif
