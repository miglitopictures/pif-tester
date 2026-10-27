#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q050_soma_multiplos.c"

int main() {
    PIF_INICIO("Q050 - Soma dos N Primeiros Multiplos");
    PIF_CHECK_INT(soma_multiplos(3, 100), 15150);
    PIF_CHECK_INT(soma_multiplos(3, 1), 3);
    PIF_CHECK_INT(soma_multiplos(5, 4), 50);
    PIF_CHECK_INT(soma_multiplos(7, 0), 0);
    PIF_CHECK_INT(soma_multiplos(2, 10), 110);
    return PIF_FIM();
}
