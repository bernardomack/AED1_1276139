/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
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
        int *v = malloc(n * sizeof(int));

        while (1) {
            scanf("%d", &v[0]);

            if (v[0] == 0)
                break;

            for (int i = 1; i < n; i++)
                scanf("%d", &v[i]);

            no *topo = NULL;
            int prox = 1, ok = 1;

            for (int i = 0; i < n; i++) {
                while (prox <= n && (topo == NULL || topo->valor != v[i])) {
                    no *novo = malloc(sizeof(no));
                    novo->valor = prox++;
                    novo->prox = topo;
                    topo = novo;
                }

                if (topo != NULL && topo->valor == v[i]) {
                    no *lixo = topo;
                    topo = topo->prox;
                    free(lixo);
                } else {
                    ok = 0;
                    break;
                }
            }

            while (topo != NULL) {
                no *lixo = topo;
                topo = topo->prox;
                free(lixo);
            }

            printf("%s\n", ok ? "Yes" : "No");
        }

        printf("\n");
        free(v);
    }

    return 0;
}
