#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q025_esfera.c"

int main() {
    PIF_INICIO("Q025 - Geometria da Esfera");
    PIF_CHECK_FLOAT(area_esfera(1), 12.566372);
    PIF_CHECK_FLOAT(area_esfera(2), 50.265488);
    PIF_CHECK_FLOAT(area_esfera(0.5), 3.141593);
    PIF_CHECK_FLOAT(volume_esfera(1), 4.188791);
    PIF_CHECK_FLOAT(volume_esfera(3), 113.097351);
    PIF_CHECK_FLOAT(volume_esfera(0.5), 0.523599);
    return PIF_FIM();
}
