#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q036_troca_digitos.c"

int main() {
    PIF_INICIO("Q036 - Trocar Dezena e Unidade");
    PIF_CHECK_INT(troca_digitos(47), 74);
    PIF_CHECK_INT(troca_digitos(10), 1);
    PIF_CHECK_INT(troca_digitos(99), 99);
    PIF_CHECK_INT(troca_digitos(35), 53);
    PIF_CHECK_INT(troca_digitos(81), 18);
    return PIF_FIM();
}
