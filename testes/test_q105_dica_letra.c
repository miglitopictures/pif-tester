#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q105_dica_letra.c"

int main() {
    PIF_INICIO("Q105 - Jogo de Adivinhar a Letra (dica)");
    PIF_CHECK_INT(dica_letra('m', 'a'), DEPOIS);
    PIF_CHECK_INT(dica_letra('m', 'z'), ANTES);
    PIF_CHECK_INT(dica_letra('m', 'm'), ACERTOU);
    PIF_CHECK_INT(dica_letra('a', 'b'), ANTES);
    PIF_CHECK_INT(dica_letra('z', 'y'), DEPOIS);
    return PIF_FIM();
}
