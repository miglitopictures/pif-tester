#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q057_moldura.c"

int main() {
    PIF_INICIO("Q057 - Quadrado Vazado (Moldura)");
    PIF_CHECK_CHAR(moldura(5, 1, 1), 'X');
    PIF_CHECK_CHAR(moldura(5, 1, 3), 'X');
    PIF_CHECK_CHAR(moldura(5, 3, 1), 'X');
    PIF_CHECK_CHAR(moldura(5, 3, 5), 'X');
    PIF_CHECK_CHAR(moldura(5, 5, 2), 'X');
    PIF_CHECK_CHAR(moldura(5, 3, 3), ' ');
    PIF_CHECK_CHAR(moldura(5, 2, 2), ' ');
    PIF_CHECK_CHAR(moldura(3, 2, 2), ' ');
    PIF_CHECK_CHAR(moldura(10, 9, 9), ' ');
    return PIF_FIM();
}
