#include <stdio.h>
#include <math.h>

int main() {
    float numero;

    printf("Digite um numero real: ");
    scanf("%f", &numero);

    if (numero >= 0) {
        printf("A raiz quadrada de %.2f e %.2f\n", numero, sqrt(numero));
    } else {
        printf("O quadrado de %.2f e %.2f\n", numero, numero * numero);
    }

    return 0;
}