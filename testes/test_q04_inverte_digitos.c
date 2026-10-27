#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q04_inverte_digitos.c"

int main() {
    PIF_INICIO("Q04 - Inversao de Digitos");
    PIF_CHECK_INT(inverte_digitos(12345), 54321);
    PIF_CHECK_INT(inverte_digitos(7), 7);
    PIF_CHECK_INT(inverte_digitos(10), 1);
    PIF_CHECK_INT(inverte_digitos(1200), 21);
    PIF_CHECK_INT(inverte_digitos(909), 909);
    PIF_CHECK_INT(inverte_digitos(100001), 100001);
    PIF_CHECK_INT(inverte_digitos(0), 0);
    return PIF_FIM();
}
