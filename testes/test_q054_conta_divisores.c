#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q054_conta_divisores.c"

int main() {
    PIF_INICIO("Q054 - Contagem de Divisores");
    PIF_CHECK_INT(conta_divisores(1), 1);
    PIF_CHECK_INT(conta_divisores(7), 2);
    PIF_CHECK_INT(conta_divisores(12), 6);
    PIF_CHECK_INT(conta_divisores(36), 9);
    PIF_CHECK_INT(conta_divisores(97), 2);
    PIF_CHECK_INT(conta_divisores(100), 9);
    return PIF_FIM();
}
