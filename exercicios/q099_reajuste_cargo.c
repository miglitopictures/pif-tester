/*
 * Q099 - Reajuste Salarial por Cargo
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 21
 * Assuntos: switch + if aninhado
 *
 * ENUNCIADO
 *    Leia o salario e o cargo: 1 Tecnico (15% se salario <= 3000, senao 10%);
 *    2 Gerente (10% se salario <= 5000, senao 5%); 3 Demais (8%). Mostre o
 *    aumento e o novo salario.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente novo_salario(). Para cargo invalido, retorne o salario sem
 *    alteracao.
 *
 * COMO TESTAR
 *   make test Q=99   -> roda os testes desta questao
 *   make run Q=99    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float novo_salario(float salario, int cargo) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float salario;
    int cargo;
    printf("salario cargo: ");
    scanf("%f %d", &salario, &cargo);
    printf("novo_salario(salario, cargo) = %.2f\n", novo_salario(salario, cargo));
    return 0;
}
#endif
