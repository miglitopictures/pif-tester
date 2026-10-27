#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q078_numeros_amigos.c"

int main() {
    PIF_INICIO("Q078 - Numeros Amigos");
    PIF_CHECK_INT(soma_divisores_proprios(220), 284);
    PIF_CHECK_INT(soma_divisores_proprios(12), 16);
    PIF_CHECK_INT(soma_divisores_proprios(1), 0);
    PIF_CHECK_INT(soma_divisores_proprios(28), 28);
    PIF_CHECK_INT(sao_amigos(220, 284), 1);
    PIF_CHECK_INT(sao_amigos(284, 220), 1);
    PIF_CHECK_INT(sao_amigos(1184, 1210), 1);
    PIF_CHECK_INT(sao_amigos(10, 20), 0);
    PIF_CHECK_INT(sao_amigos(6, 6), 0);
    return PIF_FIM();
}
