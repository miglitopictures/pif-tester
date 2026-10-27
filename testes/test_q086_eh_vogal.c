#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q086_eh_vogal.c"

int main() {
    PIF_INICIO("Q086 - Vogal ou Consoante (switch)");
    PIF_CHECK_INT(eh_vogal('a'), 1);
    PIF_CHECK_INT(eh_vogal('E'), 1);
    PIF_CHECK_INT(eh_vogal('u'), 1);
    PIF_CHECK_INT(eh_vogal('b'), 0);
    PIF_CHECK_INT(eh_vogal('Z'), 0);
    PIF_CHECK_INT(eh_vogal('?'), 0);
    return PIF_FIM();
}
