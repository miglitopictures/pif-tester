#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q011_quadrado_decima.c"

int main() {
    PIF_INICIO("Q011 - Quadrado e Decima Parte");
    PIF_CHECK_INT(quadrado(7), 49);
    PIF_CHECK_INT(quadrado(-3), 9);
    PIF_CHECK_INT(quadrado(0), 0);
    PIF_CHECK_INT(quadrado(12), 144);
    PIF_CHECK_FLOAT(decima_parte(25), 2.5);
    PIF_CHECK_FLOAT(decima_parte(7), 0.7);
    PIF_CHECK_FLOAT(decima_parte(-15), -1.5);
    PIF_CHECK_FLOAT(decima_parte(100), 10.0);
    return PIF_FIM();
}
