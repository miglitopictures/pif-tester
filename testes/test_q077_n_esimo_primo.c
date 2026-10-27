#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q077_n_esimo_primo.c"

int main() {
    PIF_INICIO("Q077 - N-esimo Numero Primo");
    PIF_CHECK_INT(n_esimo_primo(1), 2);
    PIF_CHECK_INT(n_esimo_primo(2), 3);
    PIF_CHECK_INT(n_esimo_primo(5), 11);
    PIF_CHECK_INT(n_esimo_primo(10), 29);
    PIF_CHECK_INT(n_esimo_primo(100), 541);
    return PIF_FIM();
}
