#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q110_jokenpo.c"

int main() {
    PIF_INICIO("Q110 - Jokenpo");
    PIF_CHECK_INT(jokenpo(PEDRA, TESOURA), 1);
    PIF_CHECK_INT(jokenpo(TESOURA, PEDRA), 2);
    PIF_CHECK_INT(jokenpo(PAPEL, PEDRA), 1);
    PIF_CHECK_INT(jokenpo(TESOURA, PAPEL), 1);
    PIF_CHECK_INT(jokenpo(PAPEL, TESOURA), 2);
    PIF_CHECK_INT(jokenpo(PEDRA, PEDRA), 0);
    PIF_CHECK_INT(jokenpo(4, 1), -1);
    return PIF_FIM();
}
