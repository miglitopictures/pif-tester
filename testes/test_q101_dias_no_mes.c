#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q101_dias_no_mes.c"

int main() {
    PIF_INICIO("Q101 - Dias do Mes (com Fevereiro Bissexto)");
    PIF_CHECK_INT(dias_no_mes(1, 2023), 31);
    PIF_CHECK_INT(dias_no_mes(2, 2024), 29);
    PIF_CHECK_INT(dias_no_mes(2, 2023), 28);
    PIF_CHECK_INT(dias_no_mes(2, 1900), 28);
    PIF_CHECK_INT(dias_no_mes(2, 2000), 29);
    PIF_CHECK_INT(dias_no_mes(4, 2026), 30);
    PIF_CHECK_INT(dias_no_mes(12, 2026), 31);
    PIF_CHECK_INT(dias_no_mes(13, 2026), 0);
    return PIF_FIM();
}
