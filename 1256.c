/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1256
Data        : 08/12/2026
Objetivo    : Implementar uma tabela hash para distribuir valores em posições utilizando listas encadeadas.
Dificuldade : Calcular as posições por meio da função hash e tratar corretamente as colisões.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int caso = 0; caso < n; caso++) {
        int m, c;
        scanf("%d %d", &m, &c);

        // Matriz onde cada linha 'i' guarda as chaves que caíram no endereço 'i'
        int tabela[100][200];
        // Vetor para contar quantas chaves cada linha já recebeu
        int qtd[100] = {0};

        // Lê as C chaves e distribui na tabela
        for (int i = 0; i < c; i++) {
            int chave;
            scanf("%d", &chave);

            int pos = chave % m;           // Calcula o endereço (hash)
            tabela[pos][qtd[pos]] = chave; // Guarda na posição livre daquela linha
            qtd[pos]++;                    // Aumenta a contagem daquela linha
        }

        // Linha em branco entre os casos de teste (não imprime antes do primeiro)
        if (caso > 0) {
            printf("\n");
        }

        // Imprime a tabela
        for (int i = 0; i < m; i++) {
            printf("%d -> ", i);
            for (int j = 0; j < qtd[i]; j++) {
                printf("%d -> ", tabela[i][j]);
            }
            printf("\\\n"); // Duas barras para imprimir uma barra invertida '\'
        }
    }

    return 0;
}
