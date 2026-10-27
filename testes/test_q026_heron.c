#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q026_heron.c"

int main() {
    PIF_INICIO("Q026 - Formula de Heron");
    PIF_CHECK_FLOAT(area_heron(3, 4, 5), 6.0);
    PIF_CHECK_FLOAT(area_heron(5, 5, 5), 10.825318);
    PIF_CHECK_FLOAT(area_heron(7, 8, 9), 26.832816);
    PIF_CHECK_FLOAT(area_heron(10, 10, 12), 48.0);
    PIF_CHECK_FLOAT(area_heron(2.5, 2.5, 3), 3.0);
    return PIF_FIM();
}
