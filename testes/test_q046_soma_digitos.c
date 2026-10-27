#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q046_soma_digitos.c"

int main() {
    PIF_INICIO("Q046 - Soma dos Digitos");
    PIF_CHECK_INT(soma_digitos(12345), 15);
    PIF_CHECK_INT(soma_digitos(0), 0);
    PIF_CHECK_INT(soma_digitos(9), 9);
    PIF_CHECK_INT(soma_digitos(1000), 1);
    PIF_CHECK_INT(soma_digitos(9999), 36);
    return PIF_FIM();
}
