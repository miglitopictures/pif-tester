#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q069_conta_digito.c"

int main() {
    PIF_INICIO("Q069 - Ocorrencias de um Digito");
    PIF_CHECK_INT(conta_digito(122333, 3), 3);
    PIF_CHECK_INT(conta_digito(0, 0), 1);
    PIF_CHECK_INT(conta_digito(1000, 0), 3);
    PIF_CHECK_INT(conta_digito(12345, 6), 0);
    PIF_CHECK_INT(conta_digito(7777, 7), 4);
    PIF_CHECK_INT(conta_digito(102030, 0), 3);
    return PIF_FIM();
}
