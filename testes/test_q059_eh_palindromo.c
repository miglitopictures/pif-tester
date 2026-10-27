#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q059_eh_palindromo.c"

int main() {
    PIF_INICIO("Q059 - Numero Palindromo");
    PIF_CHECK_INT(eh_palindromo(121), 1);
    PIF_CHECK_INT(eh_palindromo(123), 0);
    PIF_CHECK_INT(eh_palindromo(7), 1);
    PIF_CHECK_INT(eh_palindromo(1221), 1);
    PIF_CHECK_INT(eh_palindromo(10), 0);
    PIF_CHECK_INT(eh_palindromo(12321), 1);
    return PIF_FIM();
}
