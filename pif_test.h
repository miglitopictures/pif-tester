/*
 * pif_test.h - Mini framework de testes da monitoria de PIF (CESAR School)
 *
 * Voce NAO precisa mexer neste arquivo. Ele e usado pelos arquivos em testes/.
 *
 * Como funciona:
 *   - PIF_INICIO("titulo")              abre a bateria de testes de uma questao
 *   - PIF_CHECK_INT(expr, esperado)     compara inteiros (int, long long, ...)
 *   - PIF_CHECK_FLOAT(expr, esperado)   compara reais com tolerancia de 0.01
 *   - PIF_CHECK_CHAR(expr, esperado)    compara caracteres
 *   - return PIF_FIM();                 imprime o resumo e encerra
 */
#ifndef PIF_TEST_H
#define PIF_TEST_H

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define PIF_TOLERANCIA 0.01

static int pif_total = 0;
static int pif_ok = 0;
static int pif_cor = 1;

#define PIF_VERDE    (pif_cor ? "\033[32m" : "")
#define PIF_VERMELHO (pif_cor ? "\033[31m" : "")
#define PIF_CINZA    (pif_cor ? "\033[90m" : "")
#define PIF_NEGRITO  (pif_cor ? "\033[1m"  : "")
#define PIF_RESET    (pif_cor ? "\033[0m"  : "")

static inline void pif_inicio(const char *titulo) {
    if (getenv("NO_COLOR") != NULL) pif_cor = 0;
    /* stdout sem buffer: se o programa travar ou quebrar, o que ja passou aparece */
    setvbuf(stdout, NULL, _IONBF, 0);
    printf("%s%s%s\n", PIF_NEGRITO, titulo, PIF_RESET);
}

static inline void pif_check_ll(const char *expr, long long obtido, long long esperado) {
    pif_total++;
    if (obtido == esperado) {
        pif_ok++;
        printf("  %s✓%s %s\n", PIF_VERDE, PIF_RESET, expr);
    } else {
        printf("  %s✗ %s%s\n", PIF_VERMELHO, expr, PIF_RESET);
        printf("    %sesperado: %lld | obtido: %lld%s\n", PIF_CINZA, esperado, obtido, PIF_RESET);
    }
}

static inline void pif_check_double(const char *expr, double obtido, double esperado) {
    pif_total++;
    double tol = fabs(esperado) * 1e-4;            /* tolerancia relativa p/ valores grandes */
    if (tol < PIF_TOLERANCIA) tol = PIF_TOLERANCIA;
    if (fabs(obtido - esperado) <= tol) {
        pif_ok++;
        printf("  %s✓%s %s\n", PIF_VERDE, PIF_RESET, expr);
    } else {
        printf("  %s✗ %s%s\n", PIF_VERMELHO, expr, PIF_RESET);
        printf("    %sesperado: %.2f | obtido: %.2f%s\n", PIF_CINZA, esperado, obtido, PIF_RESET);
    }
}

static inline void pif_check_char(const char *expr, char obtido, char esperado) {
    pif_total++;
    if (obtido == esperado) {
        pif_ok++;
        printf("  %s✓%s %s\n", PIF_VERDE, PIF_RESET, expr);
    } else {
        printf("  %s✗ %s%s\n", PIF_VERMELHO, expr, PIF_RESET);
        printf("    %sesperado: '%c' (%d) | obtido: '%c' (%d)%s\n", PIF_CINZA,
               esperado, esperado, obtido >= 32 && obtido < 127 ? obtido : '?', obtido, PIF_RESET);
    }
}

static inline int pif_fim(void) {
    const char *cor = (pif_ok == pif_total) ? PIF_VERDE : PIF_VERMELHO;
    printf("  %s%d/%d casos corretos%s\n", cor, pif_ok, pif_total, PIF_RESET);
    /* linha lida pelo script que calcula a media geral */
    printf("PIF_RESULT %d %d\n", pif_ok, pif_total);
    return pif_ok == pif_total ? 0 : 1;
}

#define PIF_INICIO(titulo)              pif_inicio(titulo)
#define PIF_CHECK_INT(expr, esperado)   pif_check_ll(#expr, (long long)(expr), (long long)(esperado))
#define PIF_CHECK_FLOAT(expr, esperado) pif_check_double(#expr, (double)(expr), (double)(esperado))
#define PIF_CHECK_CHAR(expr, esperado)  pif_check_char(#expr, (char)(expr), (char)(esperado))
#define PIF_FIM()                       pif_fim()

#endif
