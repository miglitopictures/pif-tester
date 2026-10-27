#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q127_primos_gemeos.c"

int main() {
    PIF_INICIO("Q127 - Primos Gemeos");
    PIF_CHECK_INT(eh_primo(13), 1);
    PIF_CHECK_INT(eh_primo(15), 0);
    PIF_CHECK_INT(proximo_primo(1), 2);
    PIF_CHECK_INT(proximo_primo(13), 17);
    PIF_CHECK_INT(proximo_primo(90), 97);
    PIF_CHECK_INT(sao_primos_gemeos(11, 13), 1);
    PIF_CHECK_INT(sao_primos_gemeos(13, 11), 1);
    PIF_CHECK_INT(sao_primos_gemeos(7, 9), 0);
    PIF_CHECK_INT(sao_primos_gemeos(13, 17), 0);
    return PIF_FIM();
}
