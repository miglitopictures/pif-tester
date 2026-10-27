#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q041_imposto_anual.c"

int main() {
    PIF_INICIO("Q041 - Salario Anual com Imposto Progressivo");
    PIF_CHECK_FLOAT(salario_anual(1000, 0), 10000.0);
    PIF_CHECK_FLOAT(salario_anual(1500, 100), 16500.0);
    PIF_CHECK_FLOAT(salario_anual(0, 10), 150.0);
    PIF_CHECK_FLOAT(imposto_anual(1000, 0), 0.0);
    PIF_CHECK_FLOAT(imposto_anual(1200, 0), 0.0);
    PIF_CHECK_FLOAT(imposto_anual(1500, 100), 450.0);
    PIF_CHECK_FLOAT(imposto_anual(2000, 200), 1100.0);
    return PIF_FIM();
}
