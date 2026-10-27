/*
 * Q089 - Senha com 3 Tentativas
 * Capitulo 4 - Comandos de Decisao | Dificuldade: facil
 * Origem: Lista Cap. 3, Questao 16 / Simulado, Questao 14 (adaptada)
 * Assuntos: if/else if
 *
 * ENUNCIADO
 *    Um sistema da ate 3 tentativas para acertar uma senha numerica. Mostre
 *    'Acesso Concedido!' e em qual tentativa acertou, ou 'Conta Bloqueada!'
 *    se errar as tres.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente tentativa_acerto(): recebe a senha e as 3 tentativas
 *    digitadas, e retorna o numero da primeira tentativa correta (1, 2 ou 3),
 *    ou 0 se a conta for bloqueada.
 *
 * COMO TESTAR
 *   make test Q=89   -> roda os testes desta questao
 *   make run Q=89    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

int tentativa_acerto(int senha, int t1, int t2, int t3) {
    /* SEU CODIGO AQUI */
    return -1;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int senha = 2026, t1 = -1, t2 = -1, t3 = -1;
    printf("Tentativa 1: ");
    scanf("%d", &t1);
    if (t1 != senha) { printf("Tentativa 2: "); scanf("%d", &t2); }
    if (t1 != senha && t2 != senha) { printf("Tentativa 3: "); scanf("%d", &t3); }
    int r = tentativa_acerto(senha, t1, t2, t3);
    if (r) printf("Acesso Concedido! (tentativa %d)\n", r);
    else   printf("Conta Bloqueada por Seguranca!\n");
    return 0;
}
#endif
