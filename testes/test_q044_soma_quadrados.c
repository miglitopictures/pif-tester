#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q044_soma_quadrados.c"

int main() {
    PIF_INICIO("Q044 - Soma dos Quadrados");
    PIF_CHECK_INT(soma_quadrados(1), 1);
    PIF_CHECK_INT(soma_quadrados(3), 14);
    PIF_CHECK_INT(soma_quadrados(10), 385);
    PIF_CHECK_INT(soma_quadrados(100), 338350);
    PIF_CHECK_INT(soma_quadrados(0), 0);
    return PIF_FIM();
}
