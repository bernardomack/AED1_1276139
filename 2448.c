/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/2448
Data        : 08/12/2026
Objetivo    : Resolver o problema utilizando busca binária para localizar elementos em uma sequência ordenada.
Dificuldade : Implementar corretamente os limites e as condições de parada da busca binária.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int busca(int v[], int n, int x) {
    int ini = 0, fim = n - 1;

    while (ini <= fim) {
        int meio = (ini + fim) / 2;

        if (v[meio] == x)
            return meio;

        if (v[meio] < x)
            ini = meio + 1;
        else
            fim = meio - 1;
    }

    return -1;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    int *v = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
        scanf("%d", &v[i]);

    int atual = 0;
    long long tempo = 0;

    for (int i = 0; i < m; i++) {
        int x;
        scanf("%d", &x);

        int destino = busca(v, n, x);
        tempo += abs(destino - atual);
        atual = destino;
    }

    printf("%lld\n", tempo);

    free(v);

    return 0;
}
