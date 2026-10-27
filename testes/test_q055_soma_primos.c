#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q055_soma_primos.c"

int main() {
    PIF_INICIO("Q055 - Soma de Primos em [A, B]");
    PIF_CHECK_INT(eh_primo(0), 0);
    PIF_CHECK_INT(eh_primo(1), 0);
    PIF_CHECK_INT(eh_primo(2), 1);
    PIF_CHECK_INT(eh_primo(9), 0);
    PIF_CHECK_INT(eh_primo(97), 1);
    PIF_CHECK_INT(eh_primo(91), 0);
    PIF_CHECK_INT(soma_primos_intervalo(1, 10), 17);
    PIF_CHECK_INT(soma_primos_intervalo(10, 20), 60);
    PIF_CHECK_INT(soma_primos_intervalo(14, 16), 0);
    PIF_CHECK_INT(soma_primos_intervalo(1, 100), 1060);
    return PIF_FIM();
}
