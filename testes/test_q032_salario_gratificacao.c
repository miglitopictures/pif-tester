#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q032_salario_gratificacao.c"

int main() {
    PIF_INICIO("Q032 - Salario Liquido com Gratificacao e Imposto");
    PIF_CHECK_FLOAT(salario_liquido(1000), 980.0);
    PIF_CHECK_FLOAT(salario_liquido(2500), 2450.0);
    PIF_CHECK_FLOAT(salario_liquido(0), 0.0);
    PIF_CHECK_FLOAT(salario_liquido(1412), 1383.76001);
    PIF_CHECK_FLOAT(salario_liquido(10000), 9800.0);
    return PIF_FIM();
}
