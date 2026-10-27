#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q021_maior_de_dois.c"

int main() {
    PIF_INICIO("Q021 - Maior de Dois com Operador Ternario");
    PIF_CHECK_INT(maior_de_dois(3, 7), 7);
    PIF_CHECK_INT(maior_de_dois(7, 3), 7);
    PIF_CHECK_INT(maior_de_dois(-1, -5), -1);
    PIF_CHECK_INT(maior_de_dois(4, 4), 4);
    PIF_CHECK_INT(maior_de_dois(0, -2), 0);
    return PIF_FIM();
}
