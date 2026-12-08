/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 08/12/2026
Objetivo    : inserir
Dificuldade : <<<Qual foi o principal desafio neste problema?>>>
Uso de IA   : <<<Se usou, descreva brevemente o uso de IA na solução>>>
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int **v;
    int n = 1;
    
    while (n != 0) {
        do {
            scanf("%d", &n);
        } while (n < 0 || n > 15);
        
        if (n == 0) {
            break;
        }
        
        v = (int**)malloc(n * sizeof(int*));
        for (int i = 0; i < n; i++) {
            *(v + i) = (int*)malloc(n * sizeof(int));
        }

        // 1. Fórmula corrigida: 2^(i + j)
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                *(*(v + i) + j) = (int)round(pow(2, i + j));
            }
        }

        // 2. Calcula a largura (número de dígitos) do maior elemento
        int maior = *(*(v + n - 1) + n - 1);
        int largura = 0;
        while (maior > 0) {
            maior /= 10;
            largura++;
        }

        // 3. Imprime alinhado à direita e sem espaço sobrando no fim
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (j > 0) {
                    printf(" ");
                }
                printf("%*d", largura, *(*(v + i) + j));
            }
            printf("\n");
        }
        printf("\n"); // 4. Linha em branco após cada matriz

        for (int i = 0; i < n; i++) {
            free(*(v + i));
        }
        free(v);
    }   
    return 0;
}
