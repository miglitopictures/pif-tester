/*
 * Q040 - Horario de Termino do Experimento
 * Capitulo 2 - Operadores | Dificuldade: dificil
 * Origem: Lista Cap. 2, Questao 23
 * Assuntos: divisao inteira e resto
 *
 * ENUNCIADO
 *    Leia o horario de inicio (horas, minutos, segundos) de um experimento e
 *    a sua duracao em segundos. Mostre o horario de termino no formato
 *    hh:mm:ss. Se passar da meia-noite, volte para 00h.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente termino_hora(), termino_minuto() e termino_segundo().
 *
 * DICA
 *    Converta tudo para segundos, some a duracao e decomponha de novo.
 *
 * COMO TESTAR
 *   make test Q=40   -> roda os testes desta questao
 *   make run Q=40    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int termino_hora(int h, int m, int s, int dur) {
    /* SEU CODIGO AQUI */
    return -1;
}

int termino_minuto(int h, int m, int s, int dur) {
    /* SEU CODIGO AQUI */
    return -1;
}

int termino_segundo(int h, int m, int s, int dur) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int h;
    int m;
    int s;
    int dur;
    printf("h m s dur: ");
    scanf("%d %d %d %d", &h, &m, &s, &dur);
    printf("termino_hora(h, m, s, dur) = %d\n", termino_hora(h, m, s, dur));
    printf("termino_minuto(h, m, s, dur) = %d\n", termino_minuto(h, m, s, dur));
    printf("termino_segundo(h, m, s, dur) = %d\n", termino_segundo(h, m, s, dur));
    return 0;
}
#endif
