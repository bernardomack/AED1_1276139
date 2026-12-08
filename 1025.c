/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 08/12/2026
Objetivo    : Localizar elementos em uma sequência ordenada e informar a primeira posição de ocorrência.
Dificuldade : Implementar a busca binária considerando elementos repetidos e suas primeiras ocorrências.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */
#include <stdlib.h>
#include <stdio.h>

int main() {
    int n, q, caso = 1;

    // Lê enquanto N e Q não forem ambos 0
    while (scanf("%d %d", &n, &q) == 2 && (n != 0 || q != 0)) {
        // Como os números vão de 0 até 10000, usamos um vetor para contar cada número
        int contagem[10001] = {0};

        // Lê as N bolinhas de gude e conta quantas vezes cada número aparece
        for (int i = 0; i < n; i++) {
            int num;
            scanf("%d", &num);
            contagem[num]++;
        }

        // Calcula a primeira posição (1-indexada) de cada número se estivessem ordenados
        int primeira_pos[10001] = {0};
        int pos_atual = 1;

        for (int num = 0; num <= 10000; num++) {
            if (contagem[num] > 0) {
                primeira_pos[num] = pos_atual;
                pos_atual += contagem[num]; // Pula todas as repetições desse número
            }
        }

        printf("CASE# %d:\n", caso++);

        // Responde às Q consultas diretamente em O(1)
        for (int i = 0; i < q; i++) {
            int consulta;
            scanf("%d", &consulta);

            if (primeira_pos[consulta] > 0) {
                printf("%d found at %d\n", consulta, primeira_pos[consulta]);
            } else {
                printf("%d not found\n", consulta);
            }
        }
    }

    return 0;
}
