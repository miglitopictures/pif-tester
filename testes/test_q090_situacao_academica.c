#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q090_situacao_academica.c"

int main() {
    PIF_INICIO("Q090 - Media Ponderada e Situacao Academica");
    PIF_CHECK_FLOAT(media_ponderada(10, 10, 10), 10.0);
    PIF_CHECK_FLOAT(media_ponderada(5, 6, 7), 6.3);
    PIF_CHECK_FLOAT(media_ponderada(2, 3, 1), 1.8);
    PIF_CHECK_INT(situacao(2.9), REPROVADO);
    PIF_CHECK_INT(situacao(3.0), RECUPERACAO);
    PIF_CHECK_INT(situacao(4.9), RECUPERACAO);
    PIF_CHECK_INT(situacao(5.0), APROVADO);
    PIF_CHECK_INT(situacao(10), APROVADO);
    return PIF_FIM();
}
