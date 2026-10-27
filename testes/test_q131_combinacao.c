#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q131_combinacao.c"

int main() {
    PIF_INICIO("Q131 - Combinacao pelo Triangulo de Pascal");
    PIF_CHECK_INT(combinacao(5, 2), 10);
    PIF_CHECK_INT(combinacao(6, 0), 1);
    PIF_CHECK_INT(combinacao(6, 6), 1);
    PIF_CHECK_INT(combinacao(10, 3), 120);
    PIF_CHECK_INT(combinacao(20, 10), 184756);
    return PIF_FIM();
}
