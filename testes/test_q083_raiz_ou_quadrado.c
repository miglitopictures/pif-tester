#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q083_raiz_ou_quadrado.c"

int main() {
    PIF_INICIO("Q083 - Raiz Quadrada ou Quadrado");
    PIF_CHECK_FLOAT(raiz_ou_quadrado(16), 4.0);
    PIF_CHECK_FLOAT(raiz_ou_quadrado(2), 1.414214);
    PIF_CHECK_FLOAT(raiz_ou_quadrado(0), 0.0);
    PIF_CHECK_FLOAT(raiz_ou_quadrado(-3), 9.0);
    PIF_CHECK_FLOAT(raiz_ou_quadrado(-0.5), 0.25);
    return PIF_FIM();
}
