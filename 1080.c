/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 08/12/2026
Objetivo    : inserir
Dificuldade : <<<Qual foi o principal desafio neste problema?>>>
Uso de IA   : <<<Se usou, descreva brevemente o uso de IA na solução>>>
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n, maior, pos;

    for (int i = 1; i <= 100; i++) {
        scanf("%d", &n);

        if (i == 1 || n > maior) {
            maior = n;
            pos = i;
        }
    }

    printf("%d\n%d\n", maior, pos);

    return 0;
}
