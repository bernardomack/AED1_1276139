#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        int m;
        scanf("%d", &m);

        int original[1000], ordenado[1000];

        // Lê as notas e faz uma cópia
        for (int i = 0; i < m; i++) {
            scanf("%d", &original[i]);
            ordenado[i] = original[i];
        }

        // Ordena o vetor 'ordenado' do maior para o menor (Bubble Sort)
        for (int i = 0; i < m - 1; i++) {
            for (int j = i + 1; j < m; j++) {
                if (ordenado[i] < ordenado[j]) {
                    int temp = ordenado[i];
                    ordenado[i] = ordenado[j];
                    ordenado[j] = temp;
                }
            }
        }

        // Conta quantos ficaram no mesmo lugar
        int iguais = 0;
        for (int i = 0; i < m; i++) {
            if (original[i] == ordenado[i]) {
                iguais++;
            }
        }

        printf("%d\n", iguais);
    }

    return 0;
}