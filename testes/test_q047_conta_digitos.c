#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q047_conta_digitos.c"

int main() {
    PIF_INICIO("Q047 - Quantidade de Digitos");
    PIF_CHECK_INT(conta_digitos(0), 1);
    PIF_CHECK_INT(conta_digitos(7), 1);
    PIF_CHECK_INT(conta_digitos(10), 2);
    PIF_CHECK_INT(conta_digitos(12345), 5);
    PIF_CHECK_INT(conta_digitos(1000000), 7);
    return PIF_FIM();
}
