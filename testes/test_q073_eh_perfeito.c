#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q073_eh_perfeito.c"

int main() {
    PIF_INICIO("Q073 - Numero Perfeito");
    PIF_CHECK_INT(eh_perfeito(6), 1);
    PIF_CHECK_INT(eh_perfeito(28), 1);
    PIF_CHECK_INT(eh_perfeito(496), 1);
    PIF_CHECK_INT(eh_perfeito(12), 0);
    PIF_CHECK_INT(eh_perfeito(1), 0);
    PIF_CHECK_INT(eh_perfeito(8128), 1);
    return PIF_FIM();
}
