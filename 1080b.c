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
#include <stdlib.h>

int main() {
    int *v = malloc(100 * sizeof(int));
    int maior, pos;

    for (int i = 0; i < 100; i++) {
        scanf("%d", &v[i]);

        if (i == 0 || v[i] > maior) {
            maior = v[i];
            pos = i + 1;
        }
    }

    printf("%d\n%d\n", maior, pos);

    free(v);

    return 0;
}
