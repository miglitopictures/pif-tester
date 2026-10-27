/*
 * Q101 - Dias do Mes (com Fevereiro Bissexto)
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 26
 * Assuntos: switch-case, reuso de logica
 *
 * ENUNCIADO
 *    Leia um mes (1 a 12) e um ano e mostre quantos dias o mes tem. Fevereiro
 *    tem 29 dias em ano bissexto e 28 nos demais.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente dias_no_mes(). Para mes invalido, retorne 0.
 *
 * COMO TESTAR
 *   make test Q=101   -> roda os testes desta questao
 *   make run Q=101    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int dias_no_mes(int mes, int ano) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int mes;
    int ano;
    printf("mes ano: ");
    scanf("%d %d", &mes, &ano);
    printf("dias_no_mes(mes, ano) = %d\n", dias_no_mes(mes, ano));
    return 0;
}
#endif
