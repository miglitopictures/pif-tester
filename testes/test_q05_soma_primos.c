#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q05_soma_primos.c"

int main() {
    PIF_INICIO("Q05 - Soma de Primos em [A, B]");
    PIF_CHECK_INT(eh_primo(0), 0);
    PIF_CHECK_INT(eh_primo(1), 0);
    PIF_CHECK_INT(eh_primo(2), 1);
    PIF_CHECK_INT(eh_primo(9), 0);
    PIF_CHECK_INT(eh_primo(97), 1);
    PIF_CHECK_INT(eh_primo(91), 0);  /* 7 * 13 */
    PIF_CHECK_INT(soma_primos_intervalo(1, 10), 17);    /* 2+3+5+7 */
    PIF_CHECK_INT(soma_primos_intervalo(10, 20), 60);   /* 11+13+17+19 */
    PIF_CHECK_INT(soma_primos_intervalo(14, 16), 0);    /* sem primos */
    PIF_CHECK_INT(soma_primos_intervalo(1, 100), 1060);
    return PIF_FIM();
}
