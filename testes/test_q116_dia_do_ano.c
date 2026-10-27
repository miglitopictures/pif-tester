#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q116_dia_do_ano.c"

int main() {
    PIF_INICIO("Q116 - Dia do Ano");
    PIF_CHECK_INT(dia_do_ano(1, 1, 2026), 1);
    PIF_CHECK_INT(dia_do_ano(31, 12, 2026), 365);
    PIF_CHECK_INT(dia_do_ano(31, 12, 2024), 366);
    PIF_CHECK_INT(dia_do_ano(1, 3, 2024), 61);
    PIF_CHECK_INT(dia_do_ano(1, 3, 2023), 60);
    PIF_CHECK_INT(dia_do_ano(15, 8, 2026), 227);
    PIF_CHECK_INT(dia_do_ano(1, 2, 2026), 32);
    return PIF_FIM();
}
