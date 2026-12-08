/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1081
Data        : 08/12/2026
Objetivo    : Realizar uma busca em profundidade em um grafo e apresentar sua hierarquia de exploração.
Dificuldade : Controlar a recursão, os vértices visitados e a profundidade de cada exploração.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */
#include <stdio.h>

int grafo[20][20];
int visitado[20];
int v; // Quantidade de vértices

// Função recursiva de busca em profundidade (DFS)
void pathR(int atual, int espacos) {
    visitado[atual] = 1;

    // Percorre os vizinhos de 0 até V-1 (garante a ordem crescente)
    for (int prox = 0; prox < v; prox++) {
        if (grafo[atual][prox] == 1) {
            // Imprime a indentação correspondente ao nível de profundidade
            for (int i = 0; i < espacos; i++) {
                printf(" ");
            }

            if (!visitado[prox]) {
                printf("%d-%d pathR(G,%d)\n", atual, prox, prox);
                pathR(prox, espacos + 2);
            } else {
                // Se o vértice já foi visitado, não chama recursão
                printf("%d-%d\n", atual, prox);
            }
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    for (int caso = 1; caso <= n; caso++) {
        int e;
        scanf("%d %d", &v, &e);

        // Zera a matriz do grafo e o vetor de visitados para cada caso
        for (int i = 0; i < v; i++) {
            visitado[i] = 0;
            for (int j = 0; j < v; j++) {
                grafo[i][j] = 0;
            }
        }

        // Lê as E arestas direcionadas
        for (int i = 0; i < e; i++) {
            int origem, destino;
            scanf("%d %d", &origem, &destino);
            grafo[origem][destino] = 1;
        }

        printf("Caso %d:\n", caso);

        // Inicia a busca para cada componente conexo que tenha arestas saindo
        for (int i = 0; i < v; i++) {
            if (!visitado[i]) {
                // Verifica se o vértice 'i' possui alguma aresta saindo dele
                int tem_saida = 0;
                for (int j = 0; j < v; j++) {
                    if (grafo[i][j] == 1) {
                        tem_saida = 1;
                        break;
                    }
                }

                // Só inicia e imprime linha em branco se houver arestas a explorar
                if (tem_saida) {
                    pathR(i, 2);
                    printf("\n");
                }
            }
        }
    }

    return 0;
}
