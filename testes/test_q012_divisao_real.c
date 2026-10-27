#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q012_divisao_real.c"

int main() {
    PIF_INICIO("Q012 - Divisao Real entre Inteiros (cast)");
    PIF_CHECK_FLOAT(divisao_real(7, 2), 3.5);
    PIF_CHECK_FLOAT(divisao_real(1, 3), 0.333333);
    PIF_CHECK_FLOAT(divisao_real(10, 5), 2.0);
    PIF_CHECK_FLOAT(divisao_real(-9, 4), -2.25);
    PIF_CHECK_FLOAT(divisao_real(1, 8), 0.125);
    return PIF_FIM();
}
