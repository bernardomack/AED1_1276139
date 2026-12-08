/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 08/12/2026
Objetivo    : Executar operações de manipulação e consulta em uma árvore binária de busca.
Dificuldade : Implementar as operações da árvore e tratar corretamente os diferentes casos de manipulação dos nós.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int valor;
    struct No *esquerda;
    struct No *direita;
} No;

No* criarNo(int valor) {
    No* novo = (No*)malloc(sizeof(No));
    novo->valor = valor;
    novo->esquerda = NULL;
    novo->direita = NULL;
    return novo;
}

No* inserir(No* r, int valor) {
    if (r == NULL) {
        return criarNo(valor);
    }
    if (valor < r->valor) {
        r->esquerda = inserir(r->esquerda, valor);
    } else if (valor > r->valor) {
        r->direita = inserir(r->direita, valor);
    }
    return r;
}

int buscar(No* r, int valor) {
    if (r == NULL) return 0;
    if (r->valor == valor) return 1;
    if (valor < r->valor) return buscar(r->esquerda, valor);
    return buscar(r->direita, valor);
}

No* encontrarMaior(No* r) {
    while (r != NULL && r->direita != NULL) {
        r = r->direita;
    }
    return r;
}

No* removerNo(No* r, int valor) {
    if (r == NULL) return NULL;

    if (valor < r->valor) {
        r->esquerda = removerNo(r->esquerda, valor);
    } else if (valor > r->valor) {
        r->direita = removerNo(r->direita, valor);
    } else {
        // Caso 1 e 2: Sem filhos ou com apenas um filho
        if (r->esquerda == NULL) {
            No* temp = r->direita;
            free(r);
            return temp;
        } else if (r->direita == NULL) {
            No* temp = r->esquerda;
            free(r);
            return temp;
        }

        // Caso 3: Dois filhos -> substitui pelo antecessor (maior da subárvore esquerda)
        No* temp = encontrarMaior(r->esquerda);
        r->valor = temp->valor;
        r->esquerda = removerNo(r->esquerda, temp->valor);
    }
    return r;
}

void preOrdem(No* r, int* primeiro) {
    if (r == NULL) return;
    if (!(*primeiro)) printf(" ");
    printf("%d", r->valor);
    *primeiro = 0;
    preOrdem(r->esquerda, primeiro);
    preOrdem(r->direita, primeiro);
}

void emOrdem(No* r, int* primeiro) {
    if (r == NULL) return;
    emOrdem(r->esquerda, primeiro);
    if (!(*primeiro)) printf(" ");
    printf("%d", r->valor);
    *primeiro = 0;
    emOrdem(r->direita, primeiro);
}

void posOrdem(No* r, int* primeiro) {
    if (r == NULL) return;
    posOrdem(r->esquerda, primeiro);
    posOrdem(r->direita, primeiro);
    if (!(*primeiro)) printf(" ");
    printf("%d", r->valor);
    *primeiro = 0;
}

int main() {
    No* r = NULL;
    char comando[15];
    int numero;

    while (scanf("%s", comando) != EOF) {
        if (strcmp(comando, "I") == 0) {
            scanf("%d", &numero);
            r = inserir(r, numero);
        } else if (strcmp(comando, "R") == 0) {
            scanf("%d", &numero);
            r = removerNo(r, numero);
        } else if (strcmp(comando, "P") == 0) {
            scanf("%d", &numero);
            if (buscar(r, numero)) {
                printf("%d existe\n", numero);
            } else {
                printf("%d nao existe\n", numero);
            }
        } else if (strcmp(comando, "PREFIXA") == 0) {
            int primeiro = 1;
            preOrdem(r, &primeiro);
            printf("\n");
        } else if (strcmp(comando, "INFIXA") == 0) {
            int primeiro = 1;
            emOrdem(r, &primeiro);
            printf("\n");
        } else if (strcmp(comando, "POSFIXA") == 0) {
            int primeiro = 1;
            posOrdem(r, &primeiro);
            printf("\n");
        }
    }

    return 0;
}