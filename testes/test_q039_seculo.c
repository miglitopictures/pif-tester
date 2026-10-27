#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q039_seculo.c"

int main() {
    PIF_INICIO("Q039 - Seculo de um Ano");
    PIF_CHECK_INT(seculo(1), 1);
    PIF_CHECK_INT(seculo(100), 1);
    PIF_CHECK_INT(seculo(101), 2);
    PIF_CHECK_INT(seculo(1900), 19);
    PIF_CHECK_INT(seculo(2000), 20);
    PIF_CHECK_INT(seculo(2001), 21);
    PIF_CHECK_INT(seculo(2026), 21);
    return PIF_FIM();
}
