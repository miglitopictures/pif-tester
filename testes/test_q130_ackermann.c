#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q130_ackermann.c"

int main() {
    PIF_INICIO("Q130 - Funcao de Ackermann");
    PIF_CHECK_INT(ackermann(0, 0), 1);
    PIF_CHECK_INT(ackermann(0, 5), 6);
    PIF_CHECK_INT(ackermann(1, 2), 4);
    PIF_CHECK_INT(ackermann(2, 3), 9);
    PIF_CHECK_INT(ackermann(3, 3), 61);
    return PIF_FIM();
}
