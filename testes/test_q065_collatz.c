#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q065_collatz.c"

int main() {
    PIF_INICIO("Q065 - Conjectura de Collatz");
    PIF_CHECK_INT(collatz_passos(1), 0);
    PIF_CHECK_INT(collatz_passos(2), 1);
    PIF_CHECK_INT(collatz_passos(6), 8);
    PIF_CHECK_INT(collatz_passos(7), 16);
    PIF_CHECK_INT(collatz_passos(27), 111);
    return PIF_FIM();
}
