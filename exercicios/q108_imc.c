/*
 * Q108 - Indice de Massa Corporal
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Inedita (estilo Cap. 4)
 * Assuntos: if/else if, float
 *
 * ENUNCIADO
 *    Leia peso (kg) e altura (m). IMC = peso / altura^2. Faixas: abaixo de
 *    18.5 ABAIXO; de 18.5 ate abaixo de 25 NORMAL; de 25 ate abaixo de 30
 *    SOBREPESO; 30 ou mais OBESIDADE.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente imc() e faixa_imc() (retorna uma das constantes ja
 *    definidas).
 *
 * COMO TESTAR
 *   make test Q=108   -> roda os testes desta questao
 *   make run Q=108    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define ABAIXO    1
#define NORMAL    2
#define SOBREPESO 3
#define OBESIDADE 4

float imc(float peso, float altura) {
    /* SEU CODIGO AQUI */
    return 0;
}

int faixa_imc(float peso, float altura) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float peso;
    float altura;
    printf("peso altura: ");
    scanf("%f %f", &peso, &altura);
    printf("imc(peso, altura) = %.2f\n", imc(peso, altura));
    printf("faixa_imc(peso, altura) = %d\n", faixa_imc(peso, altura));
    return 0;
}
#endif
