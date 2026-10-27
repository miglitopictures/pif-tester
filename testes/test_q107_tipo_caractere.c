#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q107_tipo_caractere.c"

int main() {
    PIF_INICIO("Q107 - Classificacao de Caractere");
    PIF_CHECK_INT(tipo_caractere('a'), LETRA);
    PIF_CHECK_INT(tipo_caractere('Q'), LETRA);
    PIF_CHECK_INT(tipo_caractere('7'), DIGITO);
    PIF_CHECK_INT(tipo_caractere('0'), DIGITO);
    PIF_CHECK_INT(tipo_caractere(' '), ESPACO);
    PIF_CHECK_INT(tipo_caractere('#'), OUTRO);
    PIF_CHECK_INT(tipo_caractere('['), OUTRO);
    return PIF_FIM();
}
