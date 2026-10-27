#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q031_decomposicao_tempo.c"

int main() {
    PIF_INICIO("Q031 - Decomposicao do Tempo em h, min e s");
    PIF_CHECK_INT(horas_de(3665), 1);
    PIF_CHECK_INT(minutos_de(3665), 1);
    PIF_CHECK_INT(segundos_de(3665), 5);
    PIF_CHECK_INT(horas_de(59), 0);
    PIF_CHECK_INT(minutos_de(59), 0);
    PIF_CHECK_INT(segundos_de(59), 59);
    PIF_CHECK_INT(horas_de(86399), 23);
    PIF_CHECK_INT(minutos_de(86399), 59);
    PIF_CHECK_INT(segundos_de(86399), 59);
    PIF_CHECK_INT(minutos_de(7200), 0);
    return PIF_FIM();
}
