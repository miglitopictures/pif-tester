/*
 * Q031 - Decomposicao do Tempo em h, min e s
 * Capitulo 2 - Operadores | Dificuldade: medio
 * Origem: Simulado, Questao 10
 * Assuntos: divisao inteira e resto
 *
 * ENUNCIADO
 *    Leia uma quantidade de segundos e mostre o tempo equivalente em horas,
 *    minutos e segundos restantes. Ex: 3665 s = 1 h, 1 min e 5 s.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente horas_de(), minutos_de() e segundos_de().
 *
 * COMO TESTAR
 *   make test Q=31   -> roda os testes desta questao
 *   make run Q=31    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int horas_de(int s) {
    /* SEU CODIGO AQUI */
    return -1;
}

int minutos_de(int s) {
    /* SEU CODIGO AQUI */
    return -1;
}

int segundos_de(int s) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int s;
    printf("s: ");
    scanf("%d", &s);
    printf("horas_de(s) = %d\n", horas_de(s));
    printf("minutos_de(s) = %d\n", minutos_de(s));
    printf("segundos_de(s) = %d\n", segundos_de(s));
    return 0;
}
#endif
