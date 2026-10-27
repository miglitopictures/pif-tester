#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q029_degraus.c"

int main() {
    PIF_INICIO("Q029 - Quantidade de Degraus da Escada");
    PIF_CHECK_INT(degraus(20, 3.0), 15);
    PIF_CHECK_INT(degraus(17, 1.0), 6);
    PIF_CHECK_INT(degraus(25, 2.5), 10);
    PIF_CHECK_INT(degraus(18, 2.0), 12);
    PIF_CHECK_INT(degraus(20, 1.25), 7);
    PIF_CHECK_INT(degraus(30, 0.5), 2);
    return PIF_FIM();
}
