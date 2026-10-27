#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q103_estacionamento.c"

int main() {
    PIF_INICIO("Q103 - Tarifador de Estacionamento");
    PIF_CHECK_FLOAT(tarifa_estacionamento(0), 0.0);
    PIF_CHECK_FLOAT(tarifa_estacionamento(1), 2.0);
    PIF_CHECK_FLOAT(tarifa_estacionamento(2), 4.0);
    PIF_CHECK_FLOAT(tarifa_estacionamento(3), 6.5);
    PIF_CHECK_FLOAT(tarifa_estacionamento(4), 9.0);
    PIF_CHECK_FLOAT(tarifa_estacionamento(5), 12.0);
    PIF_CHECK_FLOAT(tarifa_estacionamento(10), 27.0);
    return PIF_FIM();
}
