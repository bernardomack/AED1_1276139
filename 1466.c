/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 08/12/2026
Objetivo    : Realizar o percurso em largura de uma árvore binária e apresentar seus elementos por nível.
Dificuldade : Organizar os nós em uma fila e garantir a ordem correta de processamento.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *esq;
    struct No *dir;
} No;

No *inserir(No *raiz, int valor) {
    if (raiz == NULL) {
        No *novo = malloc(sizeof(No));
        novo->valor = valor;
        novo->esq = NULL;
        novo->dir = NULL;
        return novo;
    }

    if (valor < raiz->valor)
        raiz->esq = inserir(raiz->esq, valor);
    else
        raiz->dir = inserir(raiz->dir, valor);

    return raiz;
}

void largura(No *raiz) {
    if (raiz == NULL) return;

    No *fila[500];
    int inicio = 0, fim = 0;
    int primeiro = 1;

    fila[fim++] = raiz;

    while (inicio < fim) {
        No *atual = fila[inicio++];

        if (!primeiro) printf(" ");
        printf("%d", atual->valor);
        primeiro = 0;

        if (atual->esq != NULL)
            fila[fim++] = atual->esq;

        if (atual->dir != NULL)
            fila[fim++] = atual->dir;
    }

    printf("\n");
}

void liberar(No *raiz) {
    if (raiz == NULL) return;

    liberar(raiz->esq);
    liberar(raiz->dir);
    free(raiz);
}

int main() {
    int c, n, valor;

    scanf("%d", &c);

    for (int i = 1; i <= c; i++) {
        No *raiz = NULL;

        scanf("%d", &n);

        for (int j = 0; j < n; j++) {
            scanf("%d", &valor);
            raiz = inserir(raiz, valor);
        }

        printf("Case %d:\n", i);
        largura(raiz);
        printf("\n");

        liberar(raiz);
    }

    return 0;
}
