#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q048_soma_intervalo.c"

int main() {
    PIF_INICIO("Q048 - Soma de um Intervalo Crescente ou Decrescente");
    PIF_CHECK_INT(soma_intervalo(1, 5), 15);
    PIF_CHECK_INT(soma_intervalo(5, 1), 15);
    PIF_CHECK_INT(soma_intervalo(-3, 3), 0);
    PIF_CHECK_INT(soma_intervalo(7, 7), 7);
    PIF_CHECK_INT(soma_intervalo(10, 1), 55);
    return PIF_FIM();
}
