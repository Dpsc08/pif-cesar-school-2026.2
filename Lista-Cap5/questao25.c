#include <stdio.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main() {
    int a, b;

    printf("Digite dois numeros inteiros positivos: ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0) {
        printf("Erro: os numeros devem ser positivos!\n");
        return 0;
    }

    printf("MDC de %d e %d = %d\n", a, b, mdc(a, b));
    simplifica(a, b);

    return 0;
}

int mdc(int a, int b) {
    // caso base: quando o resto e 0, o MDC e o outro numero
    if (b == 0) {
        return a;
    }
    // passo recursivo: algoritmo de Euclides
    return mdc(b, a % b);
}

void simplifica(int num, int den) {
    int divisor = mdc(num, den);

    printf("Fracao simplificada: %d/%d\n", num / divisor, den / divisor);
}