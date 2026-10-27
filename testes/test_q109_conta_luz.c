#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q109_conta_luz.c"

int main() {
    PIF_INICIO("Q109 - Conta de Luz por Faixas");
    PIF_CHECK_FLOAT(conta_luz(0), 0.0);
    PIF_CHECK_FLOAT(conta_luz(80), 40.0);
    PIF_CHECK_FLOAT(conta_luz(100), 50.0);
    PIF_CHECK_FLOAT(conta_luz(150), 85.0);
    PIF_CHECK_FLOAT(conta_luz(200), 120.0);
    PIF_CHECK_FLOAT(conta_luz(250), 165.0);
    return PIF_FIM();
}
