/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 08/12/2026
Objetivo    : inserir
Dificuldade : <<<Qual foi o principal desafio neste problema?>>>
Uso de IA   : <<<Se usou, descreva brevemente o uso de IA na solução>>>
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>


int main(){
    int *v;

    v = (int*)malloc(10*sizeof(int));

    for(int i=0;i<10;i++){
        scanf("%d", &(*(v+i)));
    }

    for(int i=0;i<10;i++){
        if(*(v+i) <1){
            *(v+i) = 1;
        }
    }

    for(int i=0;i<10;i++){
        printf("X[%d] = %d\n", i, *(v+i));
    }

    free(v);
    
    return 0;
}


