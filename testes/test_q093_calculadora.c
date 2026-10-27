#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q093_calculadora.c"

int main() {
    PIF_INICIO("Q093 - Calculadora com switch");
    PIF_CHECK_FLOAT(calcula(2, '+', 3), 5.0);
    PIF_CHECK_FLOAT(calcula(2, '-', 3), -1.0);
    PIF_CHECK_FLOAT(calcula(4, '*', 2.5), 10.0);
    PIF_CHECK_FLOAT(calcula(7, '/', 2), 3.5);
    PIF_CHECK_FLOAT(calcula(2, '^', 10), 1024.0);
    PIF_CHECK_FLOAT(calcula(5, '/', 0), 0.0);
    PIF_CHECK_FLOAT(calcula(1, '?', 1), 0.0);
    return PIF_FIM();
}
