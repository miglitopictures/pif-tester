/*
 * Q094 - Conceito por Nota e Faltas
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 14
 * Assuntos: if aninhado, operador logico
 *
 * ENUNCIADO
 *    Determine o conceito do aluno pela nota e pelas faltas:
 *    9.0 a 10.0: ate 20 faltas A, acima B
 *    7.5 a 8.9: ate 20 faltas B, acima C
 *    5.0 a 7.4: ate 20 faltas C, acima D
 *    4.0 a 4.9: ate 20 faltas D, acima E
 *    0.0 a 3.9: E
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente conceito(): retorna o caractere 'A', 'B', 'C', 'D' ou 'E'.
 *
 * COMO TESTAR
 *   make test Q=94   -> roda os testes desta questao
 *   make run Q=94    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

char conceito(float nota, int faltas) {
    /* SEU CODIGO AQUI */
    return '?';
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float nota;
    int faltas;
    printf("nota faltas: ");
    scanf("%f %d", &nota, &faltas);
    printf("conceito(nota, faltas) = '%c'\n", conceito(nota, faltas));
    return 0;
}
#endif
