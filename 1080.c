/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1080
Data        : 08/12/2026
Objetivo    : Encontrar o maior valor de uma sequência utilizando alocação dinâmica de memória.
Dificuldade : Realizar a alocação, manipulação e liberação correta de um vetor dinâmico.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */

#include <stdio.h>

int main() {
    int n, maior, pos;

    for (int i = 1; i <= 100; i++) {
        scanf("%d", &n);

        if (i == 1 || n > maior) {
            maior = n;
            pos = i;
        }
    }

    printf("%d\n%d\n", maior, pos);

    return 0;
}
