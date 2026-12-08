/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 08/12/2026
Objetivo    : inserir
Dificuldade : <<<Qual foi o principal desafio neste problema?>>>
Uso de IA   : <<<Se usou, descreva brevemente o uso de IA na solução>>>
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct No{
    char c;
    struct No* prox;
} No;

void push(char s, No* cabeca){
    No* novo = (No*)malloc(sizeof(No));
    if(novo==NULL){
        return;
    }

    novo->prox = cabeca->prox;
    novo->c = s;
    cabeca->prox = novo;
}

void pop(No* cabeca){
    if(cabeca->prox !=NULL){
        No* atual = cabeca->prox;
        cabeca->prox = atual->prox;
        free(atual);
    }
}

int main(){
    int n;
    scanf("%d", &n);
    getchar();

    for(int i = 0; i < n; i++){
        char N[1000];
        int count =0;
        int count2 = 0;
        No *cabeca = malloc(sizeof(No));
        cabeca->prox = NULL;

        fgets(N, sizeof(N), stdin);

        N[strcspn(N, "\n")] = '\0';

        for(int j = 0; j < strlen(N); j++){
            if(N[j] == '<'){
                push('<', cabeca);
            }
            if(N[j] == '>' && cabeca->prox  != NULL){
                pop(cabeca);
                count++;
            }
        }

        printf("%d\n", count);

        while(cabeca->prox !=NULL){
            pop(cabeca);
        }
        free(cabeca);
    }

    return 0;
}
