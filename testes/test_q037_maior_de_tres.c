#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q037_maior_de_tres.c"

int main() {
    PIF_INICIO("Q037 - Maior de Tres com Ternario");
    PIF_CHECK_INT(maior_de_tres(1, 2, 3), 3);
    PIF_CHECK_INT(maior_de_tres(3, 2, 1), 3);
    PIF_CHECK_INT(maior_de_tres(2, 3, 1), 3);
    PIF_CHECK_INT(maior_de_tres(-1, -2, -3), -1);
    PIF_CHECK_INT(maior_de_tres(5, 5, 4), 5);
    PIF_CHECK_INT(maior_de_tres(4, 5, 5), 5);
    return PIF_FIM();
}
