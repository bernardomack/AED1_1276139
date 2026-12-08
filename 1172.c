/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 08/12/2026
Objetivo    : Ler e substituir valores de um vetor conforme as condições estabelecidas pelo problema.
Dificuldade : Manipular os elementos exclusivamente por meio de ponteiros, sem utilizar indexação com colchetes.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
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


