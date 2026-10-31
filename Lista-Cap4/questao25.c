#include <stdio.h>

int main() {
    int total, entregue, troco, resto;
    int n100, n50, n20, n10, n5, n2;
    int extra5 = 0, extra2 = 0;

    printf("Digite o valor total a pagar: ");
    scanf("%d", &total);
    printf("Digite o valor entregue pelo cliente: ");
    scanf("%d", &entregue);

    if (entregue < total) {
        printf("Erro: valor entregue insuficiente!\n");
        return 0;
    }

    troco = entregue - total;
    printf("Troco: R$ %d\n", troco);

    if (troco == 0) {
        printf("Nao ha troco.\n");
        return 0;
    }

    if (troco == 1 || troco == 3) {
        printf("Nao e possivel dar esse troco com as cedulas disponiveis.\n");
        return 0;
    }

    resto = troco;

    if (resto % 10 == 1) {
        resto = resto - 11;
        extra5 = 1;
        extra2 = 3;
    } else if (resto % 10 == 3) {
        resto = resto - 13;
        extra5 = 1;
        extra2 = 4;
    }

    n100 = resto / 100;
    resto = resto % 100;
    n50 = resto / 50;
    resto = resto % 50;
    n20 = resto / 20;
    resto = resto % 20;
    n10 = resto / 10;
    resto = resto % 10;

    n5 = 0;
    if (resto % 2 == 1) {
        n5 = 1;
        resto = resto - 5;
    }
    n2 = resto / 2;

    n5 = n5 + extra5;
    n2 = n2 + extra2;

    printf("Cedulas de R$ 100: %d\n", n100);
    printf("Cedulas de R$ 50: %d\n", n50);
    printf("Cedulas de R$ 20: %d\n", n20);
    printf("Cedulas de R$ 10: %d\n", n10);
    printf("Cedulas de R$ 5: %d\n", n5);
    printf("Cedulas de R$ 2: %d\n", n2);

    return 0;
}