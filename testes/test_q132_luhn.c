#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q132_luhn.c"

int main() {
    PIF_INICIO("Q132 - Validacao de Cartao (Algoritmo de Luhn)");
    PIF_CHECK_INT(luhn_valido(79927398713LL), 1);
    PIF_CHECK_INT(luhn_valido(79927398710LL), 0);
    PIF_CHECK_INT(luhn_valido(18), 1);
    PIF_CHECK_INT(luhn_valido(4539578763621486LL), 1);
    PIF_CHECK_INT(luhn_valido(1234567812345678LL), 0);
    PIF_CHECK_INT(digito_luhn(7992739871LL), 3);
    PIF_CHECK_INT(digito_luhn(1), 8);
    PIF_CHECK_INT(digito_luhn(453957876362148LL), 6);
    return PIF_FIM();
}
