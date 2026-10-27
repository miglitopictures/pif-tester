/*
 * Q085 - Elegibilidade para Aposentadoria
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Lista Cap. 4, Questao 15
 * Assuntos: operadores logicos compostos
 *
 * ENUNCIADO
 *    Leia a idade e o tempo de servico. Pode se aposentar quem tem pelo menos
 *    65 anos, OU pelo menos 30 anos de servico, OU pelo menos 60 anos de
 *    idade E 25 de servico.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente pode_aposentar(): retorna 1 ou 0.
 *
 * COMO TESTAR
 *   make test Q=85   -> roda os testes desta questao
 *   make run Q=85    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int pode_aposentar(int idade, int tempo) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int idade;
    int tempo;
    printf("idade tempo: ");
    scanf("%d %d", &idade, &tempo);
    printf("pode_aposentar(idade, tempo) = %d\n", pode_aposentar(idade, tempo));
    return 0;
}
#endif
