/*
 * Q104 - Folha de Pagamento (Reajuste e IR)
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 3, Questao 28 (adaptada)
 * Assuntos: if/else, operador ternario
 *
 * ENUNCIADO
 *    Opcao 1 do menu: reajuste de 15% para salarios ate R$ 2.000,00 e 10%
 *    para os superiores. Opcao 2: imposto de 8% para salarios ate R$ 3.000,00
 *    e 15% para os superiores.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente reajuste_folha() (novo salario) e imposto_folha() (valor do
 *    desconto).
 *
 * COMO TESTAR
 *   make test Q=104   -> roda os testes desta questao
 *   make run Q=104    -> roda o seu main() para testar na mao
 */
#include <stdio.h>

float reajuste_folha(float salario) {
    /* SEU CODIGO AQUI */
    return 0;
}

float imposto_folha(float salario) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    int op;
    float s;
    do {
        printf("1 - Reajuste  2 - Imposto  3 - Sair: ");
        scanf("%d", &op);
        if (op == 1 || op == 2) {
            printf("Salario: ");
            scanf("%f", &s);
            if (op == 1) printf("Novo salario: %.2f\n", reajuste_folha(s));
            else         printf("Imposto: %.2f\n", imposto_folha(s));
        } else if (op != 3) {
            printf("Opcao invalida!\n");
        }
    } while (op != 3);
    return 0;
}
#endif
