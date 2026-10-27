#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q091_ordena_tres.c"

int main() {
    PIF_INICIO("Q091 - Ordenacao de Tres Valores");
    PIF_CHECK_INT(menor_de_tres(3, 1, 2), 1);
    PIF_CHECK_INT(menor_de_tres(1, 2, 3), 1);
    PIF_CHECK_INT(menor_de_tres(-1, 0, -2), -2);
    PIF_CHECK_INT(maior_de_tres(3, 1, 2), 3);
    PIF_CHECK_INT(maior_de_tres(1, 2, 3), 3);
    PIF_CHECK_INT(meio_de_tres(3, 1, 2), 2);
    PIF_CHECK_INT(meio_de_tres(1, 2, 3), 2);
    PIF_CHECK_INT(meio_de_tres(3, 2, 1), 2);
    PIF_CHECK_INT(meio_de_tres(5, 5, 1), 5);
    PIF_CHECK_INT(meio_de_tres(-1, 0, -2), -1);
    return PIF_FIM();
}
