#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q035_soma_digitos_3.c"

int main() {
    PIF_INICIO("Q035 - Soma dos Digitos (sem laco)");
    PIF_CHECK_INT(soma_digitos_3(123), 6);
    PIF_CHECK_INT(soma_digitos_3(100), 1);
    PIF_CHECK_INT(soma_digitos_3(999), 27);
    PIF_CHECK_INT(soma_digitos_3(505), 10);
    PIF_CHECK_INT(soma_digitos_3(781), 16);
    return PIF_FIM();
}
