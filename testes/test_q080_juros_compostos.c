#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q080_juros_compostos.c"

int main() {
    PIF_INICIO("Q080 - Juros Compostos Mes a Mes");
    PIF_CHECK_FLOAT(juros_compostos(1000, 1, 12), 1126.82503);
    PIF_CHECK_FLOAT(juros_compostos(500, 2, 0), 500.0);
    PIF_CHECK_FLOAT(juros_compostos(100, 10, 2), 121.0);
    PIF_CHECK_FLOAT(juros_compostos(2000, 0.5, 24), 2254.319552);
    PIF_CHECK_FLOAT(juros_compostos(1, 100, 10), 1024.0);
    return PIF_FIM();
}
