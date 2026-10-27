#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q005_dias_para_segundos.c"

int main() {
    PIF_INICIO("Q005 - Dias em Segundos");
    PIF_CHECK_INT(dias_para_segundos(1), 86400);
    PIF_CHECK_INT(dias_para_segundos(0), 0);
    PIF_CHECK_INT(dias_para_segundos(7), 604800);
    PIF_CHECK_INT(dias_para_segundos(365), 31536000);
    PIF_CHECK_INT(dias_para_segundos(10), 864000);
    return PIF_FIM();
}
