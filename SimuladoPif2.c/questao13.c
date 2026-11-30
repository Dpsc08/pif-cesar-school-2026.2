#include <stdio.h>

int main() {
    int vendas[4][3];
    int i, j, totalLoja, totalProd[3] = {0, 0, 0}, maior, prodMaior = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Loja %d, produto %d: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    for (i = 0; i < 4; i++) {
        totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja = totalLoja + vendas[i][j];
            totalProd[j] = totalProd[j] + vendas[i][j];
        }
        printf("Total da loja %d: %d\n", i + 1, totalLoja);
    }

    maior = totalProd[0];
    for (j = 1; j < 3; j++) {
        if (totalProd[j] > maior) {
            maior = totalProd[j];
            prodMaior = j;
        }
    }
    printf("Produto que mais vendeu: %d (%d unidades)\n", prodMaior + 1, maior);
    return 0;
}