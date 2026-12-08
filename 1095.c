/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1095
Data        : 08/12/2026
Objetivo    : Apresentar uma sequência de valores para as variáveis I e J, seguindo os incrementos e decrementos estabelecidos.
Dificuldade : Controlar corretamente as condições de repetição e a atualização simultânea das variáveis.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int i, j;

    for (i = 1, j = 60; j >= 0; i += 3, j -= 5) {
        printf("I=%d J=%d\n", i, j);
    }

    return 0;
}
