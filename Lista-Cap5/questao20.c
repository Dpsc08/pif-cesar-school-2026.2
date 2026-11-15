#include <stdio.h>

int ehPrimo(int n);

int main() {
    int numero, i;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    if (ehPrimo(numero) == 1) {
        printf("%d e primo.\n", numero);
    } else {
        printf("%d NAO e primo.\n", numero);
    }

    printf("Primos de 1 ate 50:\n");
    for (i = 1; i <= 50; i++) {
        if (ehPrimo(i) == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    int i;

    // numeros menores que 2 nao sao primos
    if (n < 2) {
        return 0;
    }

    // se algum numero entre 2 e n-1 dividir n, nao e primo
    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}