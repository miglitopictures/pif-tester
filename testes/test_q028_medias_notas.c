#define PIF_TEST
#include "../pif_test.h"
#include "../exercicios/q028_medias_notas.c"

int main() {
    PIF_INICIO("Q028 - Media Simples e Ponderada de Quatro Notas");
    PIF_CHECK_FLOAT(media_simples(10, 10, 10, 10), 10.0);
    PIF_CHECK_FLOAT(media_simples(5, 6, 7, 8), 6.5);
    PIF_CHECK_FLOAT(media_simples(0, 0, 0, 1), 0.25);
    PIF_CHECK_FLOAT(media_ponderada(10, 10, 10, 10), 10.0);
    PIF_CHECK_FLOAT(media_ponderada(5, 6, 7, 8), 6.833333);
    PIF_CHECK_FLOAT(media_ponderada(10, 10, 0, 0), 3.333333);
    PIF_CHECK_FLOAT(media_ponderada(0, 0, 9, 9), 6.0);
    return PIF_FIM();
}
