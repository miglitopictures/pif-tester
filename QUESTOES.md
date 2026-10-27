# Questões

133 questões, organizadas por capítulo e dificuldade. Rode `make test Q=<número>` para testar uma questão ou `make test CAP=<capítulo>` para um capítulo inteiro.

## Capítulo 1 — Conceitos Básicos (8 questões)

| # | Questão | Dificuldade | Origem | Assuntos |
|---|---|---|---|---|
| 1 | [Soma de Dois Inteiros](exercicios/q001_soma.c) | fácil | Inédita (estilo Cap. 1) | variáveis, tipo int, expressões |
| 2 | [Média de Três Números](exercicios/q002_media_tres.c) | fácil | Inédita (estilo Cap. 1) | tipo float, expressões, precedência |
| 3 | [Código ASCII de um Caractere](exercicios/q003_codigo_ascii.c) | fácil | Lista Cap. 2, Questão 21 | tipo char, tabela ASCII |
| 4 | [Próximo Caractere da Tabela](exercicios/q004_proximo_caractere.c) | fácil | Inédita (estilo Cap. 1) | tipo char, aritmética com caracteres |
| 5 | [Dias em Segundos](exercicios/q005_dias_para_segundos.c) | fácil | Inédita (estilo Cap. 1) | tipo int, multiplicação |
| 6 | [Área do Retângulo](exercicios/q006_area_retangulo.c) | fácil | Inédita (estilo Cap. 1) | tipo float, scanf/printf |
| 7 | [Idade em Meses](exercicios/q007_idade_em_meses.c) | fácil | Inédita (estilo Cap. 1) | tipo int, expressões |
| 8 | [Preço com Desconto](exercicios/q008_preco_com_desconto.c) | fácil | Inédita (estilo Cap. 1) | tipo float, porcentagem |

## Capítulo 2 — Operadores (33 questões)

| # | Questão | Dificuldade | Origem | Assuntos |
|---|---|---|---|---|
| 9 | [Conversão de Temperatura (Celsius → Fahrenheit e Kelvin)](exercicios/q009_temperatura.c) | fácil | Lista Cap. 2, Questão 10 | operadores aritméticos, float |
| 10 | [Inversão de Datas](exercicios/q010_data_invertida.c) | fácil | Lista Cap. 2, Questão 07 | scanf com formatação, operadores aritméticos |
| 11 | [Quadrado e Décima Parte](exercicios/q011_quadrado_decima.c) | fácil | Lista Cap. 2, Questão 08 | divisão inteira x real |
| 12 | [Divisão Real entre Inteiros (cast)](exercicios/q012_divisao_real.c) | fácil | Lista Cap. 2, Questão 09 | cast de tipos, divisão |
| 13 | [Graus para Radianos](exercicios/q013_graus_radianos.c) | fácil | Lista Cap. 2, Questão 11 | constantes (#define), float |
| 14 | [Antecessor e Sucessor (++ e --)](exercicios/q014_antecessor_sucessor.c) | fácil | Lista Cap. 2, Questão 12 | operadores de incremento e decremento |
| 15 | [Áreas de Figuras Planas](exercicios/q015_areas_planas.c) | fácil | Lista Cap. 2, Questão 13 | operadores aritméticos, float |
| 16 | [Geometria do Círculo](exercicios/q016_circulo.c) | fácil | Lista Cap. 2, Questão 17 | constantes, float |
| 17 | [Velocidade: km/h para m/s](exercicios/q017_km_para_ms.c) | fácil | Lista Cap. 2, Questão 24 | divisão real |
| 18 | [Salário do Encanador com Desconto na Fonte](exercicios/q018_salario_encanador.c) | fácil | Lista Cap. 2, Questão 19 | operadores aritméticos, porcentagem |
| 19 | [Maiúscula para Minúscula via ASCII](exercicios/q019_para_minuscula.c) | fácil | Lista Cap. 2, Questão 22 | char, aritmética ASCII |
| 20 | [Número Ímpar com o Operador %](exercicios/q020_eh_impar.c) | fácil | Inédita (estilo Cap. 2) | operador resto (%), relacionais |
| 21 | [Maior de Dois com Operador Ternário](exercicios/q021_maior_de_dois.c) | fácil | Inédita (estilo Cap. 2) | operador ternário (? :) |
| 22 | [Valor dentro de um Intervalo](exercicios/q022_esta_no_intervalo.c) | fácil | Inédita (estilo Cap. 2) | operadores lógicos (&&, ||) |
| 23 | [Múltiplo de 3 e de 5](exercicios/q023_multiplo_3_e_5.c) | fácil | Inédita (estilo Cap. 2) | operadores lógicos, % |
| 24 | [Valor Absoluto com Ternário](exercicios/q024_valor_absoluto.c) | fácil | Inédita (estilo Cap. 2) | operador ternário, operador unário - |
| 25 | [Geometria da Esfera](exercicios/q025_esfera.c) | médio | Lista Cap. 2, Questão 18 / Simulado, Questão 8 | frações em ponto flutuante, constantes |
| 26 | [Fórmula de Heron](exercicios/q026_heron.c) | médio | Lista Cap. 2, Questão 14 / Simulado, Questão 9 | <math.h>, sqrt() |
| 27 | [Teorema de Pitágoras](exercicios/q027_hipotenusa.c) | médio | Lista Cap. 2, Questão 20 | <math.h>, sqrt(), pow() |
| 28 | [Média Simples e Ponderada de Quatro Notas](exercicios/q028_medias_notas.c) | médio | Lista Cap. 2, Questão 15 | precedência, float |
| 29 | [Quantidade de Degraus da Escada](exercicios/q029_degraus.c) | médio | Lista Cap. 2, Questão 16 | conversão de unidades, ceil() |
| 30 | [Face do Dado com o Operador %](exercicios/q030_dado_resto.c) | médio | Lista Cap. 2, Questão 27 (adaptada) | operador resto (%) |
| 31 | [Decomposição do Tempo em h, min e s](exercicios/q031_decomposicao_tempo.c) | médio | Simulado, Questão 10 | divisão inteira e resto |
| 32 | [Salário Líquido com Gratificação e Imposto](exercicios/q032_salario_gratificacao.c) | médio | Lista Cap. 2, Questão 25 | porcentagem, operadores aritméticos |
| 33 | [Holerite do Técnico](exercicios/q033_salario_tecnico.c) | médio | Simulado, Questão 11 | porcentagem, operadores aritméticos |
| 34 | [Orçamento de Cercamento](exercicios/q034_cercamento.c) | médio | Lista Cap. 2, Questão 26 | operadores aritméticos, reuso de funções |
| 35 | [Soma dos Dígitos (sem laço)](exercicios/q035_soma_digitos_3.c) | médio | Inédita (estilo Cap. 2) | divisão inteira e resto |
| 36 | [Trocar Dezena e Unidade](exercicios/q036_troca_digitos.c) | médio | Inédita (estilo Cap. 2) | divisão inteira e resto |
| 37 | [Maior de Três com Ternário](exercicios/q037_maior_de_tres.c) | médio | Inédita (estilo Cap. 2) | operador ternário aninhado |
| 38 | [Arredondamento com Cast](exercicios/q038_arredonda.c) | médio | Inédita (estilo Cap. 2) | cast de tipos, ternário |
| 39 | [Século de um Ano](exercicios/q039_seculo.c) | médio | Inédita (estilo Cap. 2) | divisão inteira |
| 40 | [Horário de Término do Experimento](exercicios/q040_termino_experimento.c) | difícil | Lista Cap. 2, Questão 23 | divisão inteira e resto |
| 41 | [Salário Anual com Imposto Progressivo](exercicios/q041_imposto_anual.c) | difícil | Lista Cap. 2, Questão 28 | operador ternário, expressões |

## Capítulo 3 — Laços de Repetição (40 questões)

| # | Questão | Dificuldade | Origem | Assuntos |
|---|---|---|---|---|
| 42 | [Soma de 1 até N](exercicios/q042_soma_ate_n.c) | fácil | Inédita (estilo Cap. 3) | for, acumulador |
| 43 | [Fatorial com long long int](exercicios/q043_fatorial.c) | fácil | Simulado, Questão 13 / Lista Cap. 3, Questão 13 | laços, acumulador, long long int |
| 44 | [Soma dos Quadrados](exercicios/q044_soma_quadrados.c) | fácil | Lista Cap. 3, Questão 14 | for, acumulador |
| 45 | [Múltiplos de 3 e 5 até N](exercicios/q045_conta_multiplos_15.c) | fácil | Lista Cap. 3, Questão 15 | for, operadores lógicos |
| 46 | [Soma dos Dígitos](exercicios/q046_soma_digitos.c) | fácil | Inédita (estilo Cap. 3) | while, % e / |
| 47 | [Quantidade de Dígitos](exercicios/q047_conta_digitos.c) | fácil | Inédita (estilo Cap. 3) | do-while, divisão inteira |
| 48 | [Soma de um Intervalo Crescente ou Decrescente](exercicios/q048_soma_intervalo.c) | fácil | Lista Cap. 3, Questão 11 (adaptada) | for, while, decisão dentro de laço |
| 49 | [Soma dos Pares em [A, B]](exercicios/q049_soma_pares_intervalo.c) | fácil | Inédita (estilo Cap. 3) | for, % |
| 50 | [Soma dos N Primeiros Múltiplos](exercicios/q050_soma_multiplos.c) | fácil | Lista Cap. 3, Questão 10 (adaptada) | for, acumulador |
| 51 | [Tabela de Conversão de Temperaturas](exercicios/q051_tabela_temperaturas.c) | fácil | Lista Cap. 3, Questão 12 | for com passo, float |
| 52 | [Inversão de Dígitos de um Número Inteiro](exercicios/q052_inverte_digitos.c) | médio | Lista Cap. 3, Questão 18 | while, operadores % e / |
| 53 | [N-ésimo Termo de Fibonacci](exercicios/q053_fibonacci.c) | médio | Lista Cap. 3, Questão 19 | for, variáveis auxiliares |
| 54 | [Contagem de Divisores](exercicios/q054_conta_divisores.c) | médio | Lista Cap. 3, Questão 25 | for, % |
| 55 | [Soma de Primos em [A, B]](exercicios/q055_soma_primos.c) | médio | Lista Cap. 3, Questão 26 | laços aninhados, funções |
| 56 | [Triângulo de Floyd](exercicios/q056_floyd.c) | médio | Lista Cap. 3, Questão 22 / Simulado, Questão 15 | laços aninhados |
| 57 | [Quadrado Vazado (Moldura)](exercicios/q057_moldura.c) | médio | Lista Cap. 3, Questão 23 | laços aninhados, condicionais |
| 58 | [Padrão em X (Diagonais Cruzadas)](exercicios/q058_padrao_x.c) | médio | Lista Cap. 3, Questão 24 | laços aninhados, operadores lógicos |
| 59 | [Número Palíndromo](exercicios/q059_eh_palindromo.c) | médio | Inédita (estilo Cap. 3) | while, inversão de dígitos |
| 60 | [Potência com Laço](exercicios/q060_potencia.c) | médio | Inédita (estilo Cap. 3) | for, acumulador multiplicativo |
| 61 | [MDC pelo Algoritmo de Euclides](exercicios/q061_mdc.c) | médio | Inédita (estilo Cap. 3) | while, % |
| 62 | [MMC de Dois Números](exercicios/q062_mmc.c) | médio | Inédita (estilo Cap. 3) | while, % |
| 63 | [Binário para Decimal](exercicios/q063_binario_para_decimal.c) | médio | Inédita (estilo Cap. 3) | while, potências de 2 |
| 64 | [Decimal para Binário](exercicios/q064_decimal_para_binario.c) | médio | Inédita (estilo Cap. 3) | while, %, long long |
| 65 | [Conjectura de Collatz](exercicios/q065_collatz.c) | médio | Inédita (estilo Cap. 3) | while, decisão no laço |
| 66 | [Raiz Quadrada Inteira](exercicios/q066_raiz_inteira.c) | médio | Inédita (estilo Cap. 3) | while, condição de parada |
| 67 | [Série Harmônica](exercicios/q067_serie_harmonica.c) | médio | Inédita (estilo Cap. 3) | for, divisão real |
| 68 | [Maior Dígito de um Número](exercicios/q068_maior_digito.c) | médio | Inédita (estilo Cap. 3) | while, comparação |
| 69 | [Ocorrências de um Dígito](exercicios/q069_conta_digito.c) | médio | Inédita (estilo Cap. 3) | do-while, % |
| 70 | [Quantidade de Primos até N](exercicios/q070_primos_ate.c) | médio | Inédita (estilo Cap. 3) | laços aninhados |
| 71 | [Números Triangulares](exercicios/q071_triangular.c) | médio | Inédita (estilo Cap. 3) | for, while |
| 72 | [Caixa Eletrônico (Decomposição em Cédulas)](exercicios/q072_caixa_eletronico.c) | difícil | Lista Cap. 3, Questão 27 | laços, subtrações sucessivas |
| 73 | [Número Perfeito](exercicios/q073_eh_perfeito.c) | difícil | Inédita (estilo Cap. 3) | for, soma de divisores |
| 74 | [Número de Armstrong](exercicios/q074_armstrong.c) | difícil | Inédita (estilo Cap. 3) | laços aninhados, potência |
| 75 | [Aproximação de PI (Série de Leibniz)](exercicios/q075_aproxima_pi.c) | difícil | Inédita (estilo Cap. 3) | for, sinal alternado, divisão real |
| 76 | [Aproximação do Número e](exercicios/q076_aproxima_e.c) | difícil | Inédita (estilo Cap. 3) | laço com fatorial acumulado |
| 77 | [N-ésimo Número Primo](exercicios/q077_n_esimo_primo.c) | difícil | Inédita (estilo Cap. 3) | laços aninhados, contador |
| 78 | [Números Amigos](exercicios/q078_numeros_amigos.c) | difícil | Inédita (estilo Cap. 3) | for, composição de funções |
| 79 | [Maior Fator Primo](exercicios/q079_maior_fator_primo.c) | difícil | Inédita (estilo Cap. 3) | while, fatoração |
| 80 | [Juros Compostos Mês a Mês](exercicios/q080_juros_compostos.c) | difícil | Inédita (estilo Cap. 3) | for, acumulador, double |
| 81 | [Crescimento Populacional](exercicios/q081_populacao.c) | difícil | Inédita (estilo Cap. 3) | while, double |

## Capítulo 4 — Comandos de Decisão (35 questões)

| # | Questão | Dificuldade | Origem | Assuntos |
|---|---|---|---|---|
| 82 | [Ano Bissexto](exercicios/q082_bissexto.c) | fácil | Lista Cap. 4, Questão 08 | if/else, operadores lógicos, % |
| 83 | [Raiz Quadrada ou Quadrado](exercicios/q083_raiz_ou_quadrado.c) | fácil | Lista Cap. 4, Questão 07 | if/else, sqrt() |
| 84 | [Paridade e Sinal de um Inteiro](exercicios/q084_paridade_sinal.c) | fácil | Lista Cap. 4, Questão 10 | if/else if, % |
| 85 | [Elegibilidade para Aposentadoria](exercicios/q085_aposentadoria.c) | fácil | Lista Cap. 4, Questão 15 | operadores lógicos compostos |
| 86 | [Vogal ou Consoante (switch)](exercicios/q086_eh_vogal.c) | fácil | Inédita (estilo Cap. 4) | switch-case com vários case |
| 87 | [Quadrante de um Ponto](exercicios/q087_quadrante.c) | fácil | Inédita (estilo Cap. 4) | if/else if, operadores lógicos |
| 88 | [Troco](exercicios/q088_troco.c) | fácil | Lista Cap. 4, Questão 25 (parte 1) | if/else |
| 89 | [Senha com 3 Tentativas](exercicios/q089_senha_tentativas.c) | fácil | Lista Cap. 3, Questão 16 / Simulado, Questão 14 (adaptada) | if/else if |
| 90 | [Média Ponderada e Situação Acadêmica](exercicios/q090_situacao_academica.c) | médio | Lista Cap. 4, Questão 09 | if/else if encadeado |
| 91 | [Ordenação de Três Valores](exercicios/q091_ordena_tres.c) | médio | Lista Cap. 4, Questão 11 | if/else, comparações |
| 92 | [Dia da Semana com switch](exercicios/q092_dia_da_semana.c) | médio | Lista Cap. 4, Questão 12 (adaptada) | switch-case, default |
| 93 | [Calculadora com switch](exercicios/q093_calculadora.c) | médio | Lista Cap. 4, Questão 13 | switch-case com char, pow() |
| 94 | [Conceito por Nota e Faltas](exercicios/q094_conceito_nota_faltas.c) | médio | Lista Cap. 4, Questão 14 | if aninhado, operador lógico |
| 95 | [Eficiência de Consumo de Combustível](exercicios/q095_consumo_combustivel.c) | médio | Lista Cap. 4, Questão 16 | if/else if, float |
| 96 | [Pagamento e Comissão de Vendas](exercicios/q096_pagamento_comissao.c) | médio | Lista Cap. 4, Questão 17 | if/else, switch |
| 97 | [Conversor Multidirecional de Temperaturas](exercicios/q097_conversor_temperaturas.c) | médio | Lista Cap. 4, Questão 18 | switch-case |
| 98 | [Existência e Tipo de Triângulo](exercicios/q098_tipo_triangulo.c) | médio | Lista Cap. 4, Questão 19 | if/else if, operadores lógicos |
| 99 | [Reajuste Salarial por Cargo](exercicios/q099_reajuste_cargo.c) | médio | Lista Cap. 4, Questão 21 | switch + if aninhado |
| 100 | [Imposto Estadual sobre Produtos](exercicios/q100_imposto_estadual.c) | médio | Lista Cap. 4, Questão 22 | switch-case |
| 101 | [Dias do Mês (com Fevereiro Bissexto)](exercicios/q101_dias_no_mes.c) | médio | Lista Cap. 4, Questão 26 | switch-case, reuso de lógica |
| 102 | [Triângulo pelos Ângulos Internos](exercicios/q102_angulos_triangulo.c) | médio | Lista Cap. 4, Questão 24 | if/else if, operadores lógicos |
| 103 | [Tarifador de Estacionamento](exercicios/q103_estacionamento.c) | médio | Lista Cap. 4, Questão 27 | if/else if, faixas progressivas |
| 104 | [Folha de Pagamento (Reajuste e IR)](exercicios/q104_folha_pagamento.c) | médio | Lista Cap. 3, Questão 28 (adaptada) | if/else, operador ternário |
| 105 | [Jogo de Adivinhar a Letra (dica)](exercicios/q105_dica_letra.c) | médio | Lista Cap. 3, Questão 21 (adaptada) | comparação de char |
| 106 | [Inverter Maiúscula/Minúscula](exercicios/q106_inverte_caixa.c) | médio | Inédita (estilo Cap. 4) | if/else if, intervalos de char |
| 107 | [Classificação de Caractere](exercicios/q107_tipo_caractere.c) | médio | Inédita (estilo Cap. 4) | if/else if, intervalos de char |
| 108 | [Índice de Massa Corporal](exercicios/q108_imc.c) | médio | Inédita (estilo Cap. 4) | if/else if, float |
| 109 | [Conta de Luz por Faixas](exercicios/q109_conta_luz.c) | médio | Inédita (estilo Cap. 4) | if/else if, faixas progressivas |
| 110 | [Jokenpô](exercicios/q110_jokenpo.c) | médio | Inédita (estilo Cap. 4) | if/else, operadores lógicos |
| 111 | [Desconto Progressivo](exercicios/q111_desconto_progressivo.c) | médio | Inédita (estilo Cap. 4) | if/else if, ordem das condições |
| 112 | [Equação do Segundo Grau (Bhaskara)](exercicios/q112_bhaskara.c) | difícil | Lista Cap. 4, Questão 20 | if/else if, sqrt() |
| 113 | [Troco na Menor Quantidade de Cédulas](exercicios/q113_troco_cedulas.c) | difícil | Lista Cap. 4, Questão 25 | condicionais, / e % |
| 114 | [Validação de Data](exercicios/q114_data_valida.c) | difícil | Inédita (estilo Cap. 4) | if aninhado, reuso de lógica |
| 115 | [Comparação de Datas](exercicios/q115_compara_datas.c) | difícil | Inédita (estilo Cap. 4) | if/else if aninhado |
| 116 | [Dia do Ano](exercicios/q116_dia_do_ano.c) | difícil | Inédita (estilo Cap. 4) | switch com fallthrough (ou laço), bissexto |

## Capítulo 5 — Funções (17 questões)

| # | Questão | Dificuldade | Origem | Assuntos |
|---|---|---|---|---|
| 117 | [Fatorial Recursivo](exercicios/q117_fatorial_rec.c) | fácil | Slides Cap. 5 (funções recursivas) | recursão, caso base |
| 118 | [Potência Recursiva](exercicios/q118_potencia_rec.c) | fácil | Inédita (estilo Cap. 5) | recursão |
| 119 | [Soma dos Dígitos Recursiva](exercicios/q119_soma_digitos_rec.c) | fácil | Inédita (estilo Cap. 5) | recursão, % e / |
| 120 | [Quantidade de Dígitos Recursiva](exercicios/q120_conta_digitos_rec.c) | fácil | Inédita (estilo Cap. 5) | recursão |
| 121 | [Macros com Parâmetros](exercicios/q121_macros.c) | fácil | Slides Cap. 5 (pré-processamento: macros) | #define, macros com parâmetros |
| 122 | [Fibonacci Recursivo](exercicios/q122_fibonacci_rec.c) | médio | Slides Cap. 5 (funções recursivas) | recursão com duas chamadas |
| 123 | [MDC Recursivo (Euclides)](exercicios/q123_mdc_rec.c) | médio | Inédita (estilo Cap. 5) | recursão |
| 124 | [Decimal para Binário Recursivo](exercicios/q124_binario_rec.c) | médio | Inédita (estilo Cap. 5) | recursão, % e / |
| 125 | [Torre de Hanói](exercicios/q125_hanoi.c) | médio | Inédita (estilo Cap. 5) | recursão |
| 126 | [Maior Dígito Recursivo](exercicios/q126_maior_digito_rec.c) | médio | Inédita (estilo Cap. 5) | recursão |
| 127 | [Primos Gêmeos](exercicios/q127_primos_gemeos.c) | médio | Inédita (estilo Cap. 5) | funções auxiliares, reuso |
| 128 | [Distância e Perímetro](exercicios/q128_geometria_pontos.c) | médio | Inédita (estilo Cap. 5) | funções que chamam funções, sqrt() |
| 129 | [Idade Exata em Anos](exercicios/q129_idade_exata.c) | médio | Inédita (estilo Cap. 5) | funções, decisão |
| 130 | [Função de Ackermann](exercicios/q130_ackermann.c) | difícil | Inédita (estilo Cap. 5) | recursão aninhada |
| 131 | [Combinação pelo Triângulo de Pascal](exercicios/q131_combinacao.c) | difícil | Inédita (estilo Cap. 5) | recursão com duas chamadas |
| 132 | [Validação de Cartão (Algoritmo de Luhn)](exercicios/q132_luhn.c) | difícil | Inédita (estilo Cap. 5) | funções, laços, % e / |
| 133 | [Números de Catalan](exercicios/q133_catalan.c) | difícil | Inédita (estilo Cap. 5) | recursão dentro de laço |
