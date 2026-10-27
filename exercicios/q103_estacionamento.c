/*
 * Q103 - Tarifador de Estacionamento
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 27
 * Assuntos: if/else if, faixas progressivas
 *
 * ENUNCIADO
 *    Um estacionamento cobra: 1a e 2a hora R$ 2,00 cada; 3a e 4a hora R$ 2,50
 *    cada; da 5a em diante R$ 3,00 por hora. Leia as horas inteiras e mostre
 *    o valor total.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente tarifa_estacionamento().
 *
 * DICA
 *    Cada faixa so cobra as horas que caem nela.
 *
 * COMO TESTAR
 *   make test Q=103   -> roda os testes desta questao
 *   make run Q=103    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float tarifa_estacionamento(int horas) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int horas;
    printf("horas: ");
    scanf("%d", &horas);
    printf("tarifa_estacionamento(horas) = %.2f\n", tarifa_estacionamento(horas));
    return 0;
}
#endif
