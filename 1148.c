/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1148
Data        : 08/12/2026
Objetivo    : Determinar o menor tempo de deslocamento entre diferentes países considerando as rotas disponíveis.
Dificuldade : Implementar o algoritmo de Floyd-Warshall e tratar corretamente as condições especiais das rotas.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */

#include <stdio.h>

#define INF 1000000000

int grafo[505][505];

int main() {
    int n, e;

    // Lê enquanto N e E não forem ambos 0
    while (scanf("%d %d", &n, &e) == 2 && (n != 0 || e != 0)) {
        // Inicializa a matriz de distâncias
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                grafo[i][j] = (i == j) ? 0 : INF;
            }
        }

        // Lê os E acordos de envio de cartas
        for (int i = 0; i < e; i++) {
            int x, y, h;
            scanf("%d %d %d", &x, &y, &h);
            grafo[x][y] = h;
        }

        // Se existe caminho direto nos dois sentidos (x -> y e y -> x),
        // estão no mesmo país: envio eletrônico instantâneo (custo 0)
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                if (grafo[i][j] != INF && grafo[j][i] != INF) {
                    grafo[i][j] = 0;
                    grafo[j][i] = 0;
                }
            }
        }

        // Floyd-Warshall: calcula o menor tempo entre todos os pares de cidades
        for (int k = 1; k <= n; k++) {
            for (int i = 1; i <= n; i++) {
                if (grafo[i][k] == INF) continue; // Otimização para evitar operações desnecessárias
                for (int j = 1; j <= n; j++) {
                    if (grafo[k][j] != INF && grafo[i][k] + grafo[k][j] < grafo[i][j]) {
                        grafo[i][j] = grafo[i][k] + grafo[k][j];
                    }
                }
            }
        }

        // Responde às K consultas
        int k;
        scanf("%d", &k);

        for (int i = 0; i < k; i++) {
            int origem, destino;
            scanf("%d %d", &origem, &destino);

            if (grafo[origem][destino] == INF) {
                printf("Nao e possivel entregar a carta\n");
            } else {
                printf("%d\n", grafo[origem][destino]);
            }
        }

        printf("\n"); // Linha em branco após cada caso de teste
    }

    return 0;
}
