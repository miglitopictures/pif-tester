/*
 * Q092 - Dia da Semana com switch
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 12 (adaptada)
 * Assuntos: switch-case, default
 *
 * ENUNCIADO
 *    Leia um inteiro de 1 a 7 (1 = Domingo, 2 = Segunda, ..., 7 = Sabado) e
 *    mostre o dia correspondente. Fora de [1, 7], mostre 'Erro: Opcao
 *    Invalida!' pelo default.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente eh_fim_de_semana() com switch: retorna 1 para domingo ou
 *    sabado, 0 para dias uteis e -1 para valor invalido.
 *
 * COMO TESTAR
 *   make test Q=92   -> roda os testes desta questao
 *   make run Q=92    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int eh_fim_de_semana(int dia) {
    /* SEU CODIGO AQUI */
    return -999;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int d;
    printf("Dia (1-7): ");
    scanf("%d", &d);
    switch (d) {
        case 1: printf("Domingo"); break;
        case 2: printf("Segunda-feira"); break;
        case 3: printf("Terca-feira"); break;
        case 4: printf("Quarta-feira"); break;
        case 5: printf("Quinta-feira"); break;
        case 6: printf("Sexta-feira"); break;
        case 7: printf("Sabado"); break;
        default: printf("Erro: Opcao Invalida!\n"); return 0;
    }
    printf(eh_fim_de_semana(d) == 1 ? " (fim de semana)\n" : " (dia util)\n");
    return 0;
}
#endif
