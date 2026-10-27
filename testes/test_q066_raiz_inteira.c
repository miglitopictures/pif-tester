#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q066_raiz_inteira.c"

int main() {
    PIF_INICIO("Q066 - Raiz Quadrada Inteira");
    PIF_CHECK_INT(raiz_inteira(0), 0);
    PIF_CHECK_INT(raiz_inteira(1), 1);
    PIF_CHECK_INT(raiz_inteira(15), 3);
    PIF_CHECK_INT(raiz_inteira(16), 4);
    PIF_CHECK_INT(raiz_inteira(99), 9);
    PIF_CHECK_INT(raiz_inteira(1000000), 1000);
    return PIF_FIM();
}
