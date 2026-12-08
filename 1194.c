/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 08/12/2026
Objetivo    : inserir
Dificuldade : <<<Qual foi o principal desafio neste problema?>>>
Uso de IA   : <<<Se usou, descreva brevemente o uso de IA na solução>>>
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

char pre[53], in[53];

void posOrdem(int inicio, int fim, int *pos) {
    if (inicio > fim) {
        return;
    }

    char raiz = pre[*pos];
    (*pos)++;

    int meio = inicio;

    while (in[meio] != raiz) {
        meio++;
    }

    posOrdem(inicio, meio - 1, pos);
    posOrdem(meio + 1, fim, pos);

    printf("%c", raiz);
}

int main() {
    int C;
    scanf("%d", &C);

    while (C--) {
        int N;
        scanf("%d %s %s", &N, pre, in);

        int pos = 0;

        posOrdem(0, N - 1, &pos);

        printf("\n");
    }

    return 0;
}
