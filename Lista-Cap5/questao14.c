#include <stdio.h>

int somaDigitos(int n);

int main() {
    int numero;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    printf("A soma dos digitos de %d e %d\n", numero, somaDigitos(numero));

    return 0;
}

int somaDigitos(int n) {
    // caso base: quando o numero chega em 0 nao tem mais digitos
    if (n == 0) {
        return 0;
    }
    // passo recursivo: pega o ultimo digito (n % 10)
    // e soma com os digitos do resto do numero (n / 10)
    return (n % 10) + somaDigitos(n / 10);
}