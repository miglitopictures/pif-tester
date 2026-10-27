#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q022_esta_no_intervalo.c"

int main() {
    PIF_INICIO("Q022 - Valor dentro de um Intervalo");
    PIF_CHECK_INT(esta_no_intervalo(5, 1, 10), 1);
    PIF_CHECK_INT(esta_no_intervalo(1, 1, 10), 1);
    PIF_CHECK_INT(esta_no_intervalo(10, 1, 10), 1);
    PIF_CHECK_INT(esta_no_intervalo(0, 1, 10), 0);
    PIF_CHECK_INT(esta_no_intervalo(11, 1, 10), 0);
    PIF_CHECK_INT(esta_no_intervalo(-3, -5, -1), 1);
    return PIF_FIM();
}
