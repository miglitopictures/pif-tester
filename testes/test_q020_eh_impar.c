#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q020_eh_impar.c"

int main() {
    PIF_INICIO("Q020 - Numero Impar com o Operador %");
    PIF_CHECK_INT(eh_impar(3), 1);
    PIF_CHECK_INT(eh_impar(4), 0);
    PIF_CHECK_INT(eh_impar(-3), 1);
    PIF_CHECK_INT(eh_impar(-4), 0);
    PIF_CHECK_INT(eh_impar(0), 0);
    PIF_CHECK_INT(eh_impar(1001), 1);
    return PIF_FIM();
}
