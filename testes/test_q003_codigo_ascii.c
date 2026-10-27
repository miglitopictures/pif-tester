#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q003_codigo_ascii.c"

int main() {
    PIF_INICIO("Q003 - Codigo ASCII de um Caractere");
    PIF_CHECK_INT(codigo_ascii('A'), 65);
    PIF_CHECK_INT(codigo_ascii('a'), 97);
    PIF_CHECK_INT(codigo_ascii('0'), 48);
    PIF_CHECK_INT(codigo_ascii(' '), 32);
    PIF_CHECK_INT(codigo_ascii('~'), 126);
    return PIF_FIM();
}
