/*
 * Q010 - Inversao de Datas
 * Capitulo 2 - Operadores | Dificuldade: facil
 * Origem: Lista Cap. 2, Questao 07
 * Assuntos: scanf com formatacao, operadores aritmeticos
 *
 * ENUNCIADO
 *    Leia uma data no formato dd/mm/aaaa (com as barras) e mostre no formato
 *    invertido aaaa/mm/dd.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente data_invertida(): retorna a data como um unico inteiro no
 *    formato aaaammdd. Ex: (25, 12, 2026) -> 20261225.
 *
 * DICA
 *    Multiplicar por 100 'empurra' um numero duas casas para a esquerda.
 *
 * COMO TESTAR
 *   make test Q=10   -> roda os testes desta questao
 *   make run Q=10    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int data_invertida(int dia, int mes, int ano) {
    /* SEU CODIGO AQUI */
    return (ano * 10000) + (mes * 100) + (dia);
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int d, m, a;
    printf("Data (dd/mm/aaaa): ");
    scanf("%d/%d/%d", &d, &m, &a);
    printf("Invertida: %04d/%02d/%02d\n", a, m, d);
    printf("Como inteiro: %d\n", data_invertida(d, m, a));
    return 0;
}
#endif
