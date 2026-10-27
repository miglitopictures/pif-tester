#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q094_conceito_nota_faltas.c"

int main() {
    PIF_INICIO("Q094 - Conceito por Nota e Faltas");
    PIF_CHECK_CHAR(conceito(9.5, 10), 'A');
    PIF_CHECK_CHAR(conceito(9.5, 25), 'B');
    PIF_CHECK_CHAR(conceito(10, 20), 'A');
    PIF_CHECK_CHAR(conceito(8, 5), 'B');
    PIF_CHECK_CHAR(conceito(8, 21), 'C');
    PIF_CHECK_CHAR(conceito(5, 0), 'C');
    PIF_CHECK_CHAR(conceito(7.4, 30), 'D');
    PIF_CHECK_CHAR(conceito(4.5, 1), 'D');
    PIF_CHECK_CHAR(conceito(4.0, 22), 'E');
    PIF_CHECK_CHAR(conceito(3.9, 0), 'E');
    return PIF_FIM();
}
