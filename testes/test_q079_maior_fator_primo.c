#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q079_maior_fator_primo.c"

int main() {
    PIF_INICIO("Q079 - Maior Fator Primo");
    PIF_CHECK_INT(maior_fator_primo(13195), 29);
    PIF_CHECK_INT(maior_fator_primo(2), 2);
    PIF_CHECK_INT(maior_fator_primo(100), 5);
    PIF_CHECK_INT(maior_fator_primo(97), 97);
    PIF_CHECK_INT(maior_fator_primo(84), 7);
    PIF_CHECK_INT(maior_fator_primo(1024), 2);
    return PIF_FIM();
}
