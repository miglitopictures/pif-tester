#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q049_soma_pares_intervalo.c"

int main() {
    PIF_INICIO("Q049 - Soma dos Pares em [A, B]");
    PIF_CHECK_INT(soma_pares_intervalo(1, 10), 30);
    PIF_CHECK_INT(soma_pares_intervalo(2, 2), 2);
    PIF_CHECK_INT(soma_pares_intervalo(3, 3), 0);
    PIF_CHECK_INT(soma_pares_intervalo(10, 20), 90);
    PIF_CHECK_INT(soma_pares_intervalo(-4, 4), 0);
    PIF_CHECK_INT(soma_pares_intervalo(-5, -1), -6);
    return PIF_FIM();
}
