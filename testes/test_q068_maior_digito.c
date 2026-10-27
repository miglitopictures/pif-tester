#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q068_maior_digito.c"

int main() {
    PIF_INICIO("Q068 - Maior Digito de um Numero");
    PIF_CHECK_INT(maior_digito(0), 0);
    PIF_CHECK_INT(maior_digito(5), 5);
    PIF_CHECK_INT(maior_digito(1928), 9);
    PIF_CHECK_INT(maior_digito(4441), 4);
    PIF_CHECK_INT(maior_digito(70), 7);
    PIF_CHECK_INT(maior_digito(123456789), 9);
    return PIF_FIM();
}
