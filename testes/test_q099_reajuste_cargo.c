#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q099_reajuste_cargo.c"

int main() {
    PIF_INICIO("Q099 - Reajuste Salarial por Cargo");
    PIF_CHECK_FLOAT(novo_salario(3000, 1), 3450.0);
    PIF_CHECK_FLOAT(novo_salario(4000, 1), 4400.0);
    PIF_CHECK_FLOAT(novo_salario(5000, 2), 5500.0);
    PIF_CHECK_FLOAT(novo_salario(6000, 2), 6300.0);
    PIF_CHECK_FLOAT(novo_salario(2000, 3), 2160.0);
    PIF_CHECK_FLOAT(novo_salario(1000, 9), 1000.0);
    return PIF_FIM();
}
