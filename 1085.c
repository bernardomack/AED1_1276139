/* --------------------------------------------------------------------------
Disciplina  : Algoritmo e Estrutura de Dados 2026S1
Nome        : Bernardo Cavalleiro de Macedo Mack
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1085
Data        : 08/12/2026
Objetivo    : Encontrar a menor sequência de traduções entre dois idiomas, respeitando as restrições das palavras utilizadas.
Dificuldade : Modelar o problema como um grafo ponderado e adaptar a busca pelo menor caminho considerando restrições entre arestas consecutivas.
Uso de IA   : Utilizada pontualmente como apoio para esclarecimento de conceitos.
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

#define INF 1000000000
#define MAX_ID 4010
#define MAX_M 4010
#define MAX_DIST 100005 // 2000 palavras * 50 letras no máximo

// Dicionário de idiomas
char idiomas[MAX_ID][55];
int qtd_idiomas;

int obter_id(char *nome) {
    for (int i = 0; i < qtd_idiomas; i++) {
        if (strcmp(idiomas[i], nome) == 0) return i;
    }
    strcpy(idiomas[qtd_idiomas], nome);
    return qtd_idiomas++;
}

// Lista de adjacência estática (sem malloc)
int head[MAX_ID];
int to[MAX_M], custo[MAX_M], letra[MAX_M], prox_aresta[MAX_M];
int total_arestas;

void adicionar_aresta(int u, int v, int tam, int ini) {
    to[total_arestas] = v;
    custo[total_arestas] = tam;
    letra[total_arestas] = ini;
    prox_aresta[total_arestas] = head[u];
    head[u] = total_arestas++;
}

// Fila por baldes (um balde para cada distância possível)
int balde_head[MAX_DIST];
int fila_id[MAX_DIST * 2], fila_c[MAX_DIST * 2], fila_prox[MAX_DIST * 2];
int dist[MAX_ID][27];

int main() {
    int m;

    while (scanf("%d", &m) == 1 && m != 0) {
        qtd_idiomas = 0;
        total_arestas = 0;

        char origem_str[55], destino_str[55];
        scanf("%s %s", origem_str, destino_str);

        int origem = obter_id(origem_str);
        int destino = obter_id(destino_str);

        // Inicializa cabeças da lista de adjacência
        for (int i = 0; i < MAX_ID; i++) head[i] = -1;

        for (int i = 0; i < m; i++) {
            char i1[55], i2[55], palavra[55];
            scanf("%s %s %s", i1, i2, palavra);

            int u = obter_id(i1);
            int v = obter_id(i2);
            int tam = strlen(palavra);
            int ini = palavra[0] - 'a';

            // Liga os dois idiomas nos dois sentidos
            adicionar_aresta(u, v, tam, ini);
            adicionar_aresta(v, u, tam, ini);
        }

        // Inicializa distâncias e baldes
        for (int i = 0; i < qtd_idiomas; i++) {
            for (int c = 0; c < 27; c++) dist[i][c] = INF;
        }
        int max_d = m * 50;
        for (int d = 0; d <= max_d; d++) balde_head[d] = -1;

        int nos_fila = 0;
        dist[origem][26] = 0;

        // Insere o estado inicial no balde de distância 0
        fila_id[nos_fila] = origem;
        fila_c[nos_fila] = 26;
        fila_prox[nos_fila] = balde_head[0];
        balde_head[0] = nos_fila++;

        int resposta = INF;

        // Percorre as distâncias em ordem crescente (substitui a fila de prioridade)
        for (int d = 0; d <= max_d; d++) {
            for (int idx = balde_head[d]; idx != -1; idx = fila_prox[idx]) {
                int u = fila_id[idx];
                int c = fila_c[idx];

                // Se já encontramos um caminho menor para esse estado, ignora
                if (d > dist[u][c]) continue;

                // Como 'd' cresce em ordem, a primeira vez que chegarmos ao destino já é o mínimo
                if (u == destino) {
                    resposta = d;
                    break;
                }

                // Percorre apenas as palavras conectadas ao idioma 'u'
                for (int e = head[u]; e != -1; e = prox_aresta[e]) {
                    int nc = letra[e];
                    if (nc == c) continue; // Não pode repetir a mesma letra inicial

                    int v = to[e];
                    int nd = d + custo[e];

                    if (nd < dist[v][nc]) {
                        dist[v][nc] = nd;
                        fila_id[nos_fila] = v;
                        fila_c[nos_fila] = nc;
                        fila_prox[nos_fila] = balde_head[nd];
                        balde_head[nd] = nos_fila++;
                    }
                }
            }
            if (resposta != INF) break;
        }

        if (resposta == INF) {
            printf("impossivel\n");
        } else {
            printf("%d\n", resposta);
        }
    }

    return 0;
}
