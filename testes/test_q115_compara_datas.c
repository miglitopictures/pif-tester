#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q115_compara_datas.c"

int main() {
    PIF_INICIO("Q115 - Comparacao de Datas");
    PIF_CHECK_INT(compara_datas(1, 1, 2025, 1, 1, 2026), -1);
    PIF_CHECK_INT(compara_datas(1, 1, 2026, 31, 12, 2025), 1);
    PIF_CHECK_INT(compara_datas(15, 3, 2026, 15, 4, 2026), -1);
    PIF_CHECK_INT(compara_datas(20, 5, 2026, 10, 5, 2026), 1);
    PIF_CHECK_INT(compara_datas(27, 10, 2026, 27, 10, 2026), 0);
    PIF_CHECK_INT(compara_datas(31, 12, 2026, 1, 1, 2026), 1);
    return PIF_FIM();
}
