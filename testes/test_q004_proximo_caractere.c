#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q004_proximo_caractere.c"

int main() {
    PIF_INICIO("Q004 - Proximo Caractere da Tabela");
    PIF_CHECK_CHAR(proximo_caractere('a'), 'b');
    PIF_CHECK_CHAR(proximo_caractere('Y'), 'Z');
    PIF_CHECK_CHAR(proximo_caractere('0'), '1');
    PIF_CHECK_CHAR(proximo_caractere('A'), 'B');
    PIF_CHECK_CHAR(proximo_caractere(' '), '!');
    return PIF_FIM();
}
