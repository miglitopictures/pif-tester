#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q082_bissexto.c"

int main() {
    PIF_INICIO("Q082 - Ano Bissexto");
    PIF_CHECK_INT(eh_bissexto(2024), 1);
    PIF_CHECK_INT(eh_bissexto(2023), 0);
    PIF_CHECK_INT(eh_bissexto(1900), 0);
    PIF_CHECK_INT(eh_bissexto(2000), 1);
    PIF_CHECK_INT(eh_bissexto(2100), 0);
    PIF_CHECK_INT(eh_bissexto(2400), 1);
    PIF_CHECK_INT(eh_bissexto(1996), 1);
    PIF_CHECK_INT(eh_bissexto(1), 0);
    return PIF_FIM();
}
