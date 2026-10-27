#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q017_km_para_ms.c"

int main() {
    PIF_INICIO("Q017 - Velocidade: km/h para m/s");
    PIF_CHECK_FLOAT(kmh_para_ms(36), 10.0);
    PIF_CHECK_FLOAT(kmh_para_ms(100), 27.777779);
    PIF_CHECK_FLOAT(kmh_para_ms(3.6), 1.0);
    PIF_CHECK_FLOAT(kmh_para_ms(90), 25.0);
    PIF_CHECK_FLOAT(kmh_para_ms(1), 0.277778);
    return PIF_FIM();
}
