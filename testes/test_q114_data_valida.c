#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q114_data_valida.c"

int main() {
    PIF_INICIO("Q114 - Validacao de Data");
    PIF_CHECK_INT(data_valida(29, 2, 2024), 1);
    PIF_CHECK_INT(data_valida(29, 2, 2023), 0);
    PIF_CHECK_INT(data_valida(31, 4, 2026), 0);
    PIF_CHECK_INT(data_valida(30, 4, 2026), 1);
    PIF_CHECK_INT(data_valida(0, 1, 2026), 0);
    PIF_CHECK_INT(data_valida(15, 13, 2026), 0);
    PIF_CHECK_INT(data_valida(31, 12, 1999), 1);
    PIF_CHECK_INT(data_valida(29, 2, 1900), 0);
    return PIF_FIM();
}
