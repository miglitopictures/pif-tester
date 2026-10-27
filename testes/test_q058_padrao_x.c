#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q058_padrao_x.c"

int main() {
    PIF_INICIO("Q058 - Padrao em X (Diagonais Cruzadas)");
    PIF_CHECK_CHAR(padrao_x(5, 1, 1), '*');
    PIF_CHECK_CHAR(padrao_x(5, 1, 5), '*');
    PIF_CHECK_CHAR(padrao_x(5, 3, 3), '*');
    PIF_CHECK_CHAR(padrao_x(5, 2, 4), '*');
    PIF_CHECK_CHAR(padrao_x(5, 1, 3), ' ');
    PIF_CHECK_CHAR(padrao_x(5, 4, 3), ' ');
    PIF_CHECK_CHAR(padrao_x(5, 5, 1), '*');
    PIF_CHECK_CHAR(padrao_x(7, 2, 6), '*');
    return PIF_FIM();
}
