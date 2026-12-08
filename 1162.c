/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 08/12/2026
Objetivo    : Determinar a quantidade de trocas necessárias para ordenar uma sequência de vagões.
Dificuldade : Implementar um algoritmo de ordenação e contabilizar corretamente as trocas realizadas.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n;
    
    // Lê o número de casos de teste
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    while (n--) {
        int l;
        scanf("%d", &l);

        // Como 0 <= L <= 50, um vetor estático de tamanho 50 é suficiente
        int vagoes[50];
        for (int i = 0; i < l; i++) {
            scanf("%d", &vagoes[i]);
        }

        // Conta o número de inversões (mínimo de trocas adjacentes)
        int trocas = 0;
        for (int i = 0; i < l; i++) {
            for (int j = i + 1; j < l; j++) {
                if (vagoes[i] > vagoes[j]) {
                    trocas++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
