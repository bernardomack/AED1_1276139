/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 08/12/2026
Objetivo    : Reconstruir uma árvore binária a partir de informações sobre seus percursos.
Dificuldade : Relacionar as posições dos elementos nos percursos para reconstruir a estrutura da árvore.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

char pre[30], in[30];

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
    while (scanf("%s %s", pre, in) != EOF) {
        int n = strlen(pre);
        int pos = 0;

        posOrdem(0, n - 1, &pos);

        printf("\n");
    }

    return 0;
}
