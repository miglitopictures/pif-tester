#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q095_consumo_combustivel.c"

int main() {
    PIF_INICIO("Q095 - Eficiencia de Consumo de Combustivel");
    PIF_CHECK_INT(classifica_consumo(70, 10), VENDA_O_CARRO);
    PIF_CHECK_INT(classifica_consumo(80, 10), ECONOMICO);
    PIF_CHECK_INT(classifica_consumo(140, 10), ECONOMICO);
    PIF_CHECK_INT(classifica_consumo(150, 10), SUPER_ECONOMICO);
    PIF_CHECK_INT(classifica_consumo(100, 8), ECONOMICO);
    PIF_CHECK_INT(classifica_consumo(300, 20), SUPER_ECONOMICO);
    return PIF_FIM();
}
