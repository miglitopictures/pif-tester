#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q072_caixa_eletronico.c"

int main() {
    PIF_INICIO("Q072 - Caixa Eletronico (Decomposicao em Cedulas)");
    PIF_CHECK_INT(cedulas_de(380, 100), 3);
    PIF_CHECK_INT(cedulas_de(380, 50), 1);
    PIF_CHECK_INT(cedulas_de(380, 20), 1);
    PIF_CHECK_INT(cedulas_de(380, 10), 1);
    PIF_CHECK_INT(cedulas_de(380, 5), 0);
    PIF_CHECK_INT(cedulas_de(8, 5), 1);
    PIF_CHECK_INT(cedulas_de(8, 2), 1);
    PIF_CHECK_INT(cedulas_de(8, 1), 1);
    PIF_CHECK_INT(total_cedulas(380), 6);
    PIF_CHECK_INT(total_cedulas(8), 3);
    PIF_CHECK_INT(total_cedulas(0), 0);
    PIF_CHECK_INT(total_cedulas(999), 15);
    return PIF_FIM();
}
