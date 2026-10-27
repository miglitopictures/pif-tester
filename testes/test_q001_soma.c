#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q001_soma.c"

int main() {
    PIF_INICIO("Q001 - Soma de Dois Inteiros");
    PIF_CHECK_INT(soma(2, 3), 5);
    PIF_CHECK_INT(soma(-5, 5), 0);
    PIF_CHECK_INT(soma(0, 0), 0);
    PIF_CHECK_INT(soma(1000, 2345), 3345);
    PIF_CHECK_INT(soma(-7, -8), -15);
    return PIF_FIM();
}
