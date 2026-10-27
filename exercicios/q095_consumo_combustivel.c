/*
 * Q095 - Eficiencia de Consumo de Combustivel
 * Capitulo 4 - Comandos de Decisao | Dificuldade: medio
 * Origem: Lista Cap. 4, Questao 16
 * Assuntos: if/else if, float
 *
 * ENUNCIADO
 *    Leia a distancia (km) e os litros consumidos. Calcule o consumo em km/l:
 *    abaixo de 8.0 'Venda o carro!'; de 8.0 a 14.0 'Economico!'; acima de
 *    14.0 'Super economico!'.
 *
 * O QUE VOCE DEVE FAZER
 *    Implemente classifica_consumo(): retorna VENDA_O_CARRO, ECONOMICO ou
 *    SUPER_ECONOMICO (constantes ja definidas).
 *
 * COMO TESTAR
 *   make test Q=95   -> roda os testes desta questao
 *   make run Q=95    -> roda o seu main() para testar na mao
 */
#include <stdio.h>
#define VENDA_O_CARRO   1
#define ECONOMICO       2
#define SUPER_ECONOMICO 3

int classifica_consumo(float km, float litros) {
    /* SEU CODIGO AQUI */
    return 0;
}

/* O main abaixo so e usado no "make run". Os testes ignoram ele. */
#ifndef PIF_TEST
int main() {
    float km;
    float litros;
    printf("km litros: ");
    scanf("%f %f", &km, &litros);
    printf("classifica_consumo(km, litros) = %d\n", classifica_consumo(km, litros));
    return 0;
}
#endif
