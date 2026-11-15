#include <stdio.h>

long fibonacci(int n);

int main() {
    int quantidade, i;

    printf("Quantos termos voce quer ver? ");
    scanf("%d", &quantidade);

    for (i = 0; i < quantidade; i++) {
        printf("%ld ", fibonacci(i));
    }
    printf("\n");

    return 0;
}

long fibonacci(int n) {
    // casos base
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    // passo recursivo
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Por que fica lenta para n grande:
// Cada chamada cria duas novas chamadas, e os mesmos valores sao
// calculados varias vezes. Por exemplo, fibonacci(5) calcula fibonacci(3)
// mais de uma vez. O numero de chamadas cresce muito rapido,
// por isso para n grande o programa demora demais.