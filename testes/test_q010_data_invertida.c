#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q010_data_invertida.c"

int main() {
    PIF_INICIO("Q010 - Inversao de Datas");
    PIF_CHECK_INT(data_invertida(25, 12, 2026), 20261225);
    PIF_CHECK_INT(data_invertida(1, 1, 2000), 20000101);
    PIF_CHECK_INT(data_invertida(31, 7, 1999), 19990731);
    PIF_CHECK_INT(data_invertida(9, 10, 2026), 20261009);
    return PIF_FIM();
}
