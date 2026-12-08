/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 08/12/2026
Objetivo    : inserir
Dificuldade : <<<Qual foi o principal desafio neste problema?>>>
Uso de IA   : <<<Se usou, descreva brevemente o uso de IA na solução>>>
-------------------------------------------------------------------------- */
#include <stdio.h>

int adj[50][50];
int grau[50];
int visitado[50];
int repetidas;

int dfs(int u, int pai, int V) {
    visitado[u] = 1;

    int impares = grau[u] % 2;

    for (int v = 0; v < V; v++) {
        if (adj[u][v] > 0 && v != pai && !visitado[v]) {

            int resultado = dfs(v, u, V);

            if (resultado % 2 == 1) {
                repetidas++;
            }

            impares += resultado;
        }
    }

    return impares % 2;
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N, V, A;

        scanf("%d", &N);
        scanf("%d %d", &V, &A);

        for (int i = 0; i < 50; i++) {
            grau[i] = 0;
            visitado[i] = 0;

            for (int j = 0; j < 50; j++) {
                adj[i][j] = 0;
            }
        }

        for (int i = 0; i < A; i++) {
            int u, v;
            scanf("%d %d", &u, &v);

            adj[u][v]++;
            adj[v][u]++;

            grau[u]++;
            grau[v]++;
        }

        repetidas = 0;

        dfs(N, -1, V);

        printf("%d\n", A + repetidas);
    }

    return 0;
}
