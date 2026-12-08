/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1110
Data        : 08/12/2026
Objetivo    : inserir
Dificuldade : <<<Qual foi o principal desafio neste problema?>>>
Uso de IA   : <<<Se usou, descreva brevemente o uso de IA na solução>>>
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int valor;
    struct no *prox;
} no;

int main() {
    int n;

    while (scanf("%d", &n) == 1 && n != 0) {
        no *inicio = NULL, *fim = NULL;

        for (int i = 1; i <= n; i++) {
            no *novo = malloc(sizeof(no));
            novo->valor = i;
            novo->prox = NULL;

            if (inicio == NULL)
                inicio = novo;
            else
                fim->prox = novo;

            fim = novo;
        }

        fim->prox = inicio;

        printf("Discarded cards:");

        while (inicio->prox != inicio) {
            no *lixo = inicio;
            printf(" %d", lixo->valor);

            inicio = inicio->prox;
            fim->prox = inicio;
            free(lixo);

            if (inicio->prox != inicio)
                printf(",");

            fim = inicio;
            inicio = inicio->prox;
            fim->prox = inicio;
        }

        printf("\nRemaining card: %d\n", inicio->valor);

        free(inicio);
    }

    return 0;
}
