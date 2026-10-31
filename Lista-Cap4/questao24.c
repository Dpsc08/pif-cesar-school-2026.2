#include <stdio.h>

int main() {
    int a, b, c;

    printf("Digite os tres angulos do triangulo: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a + b + c != 180) {
        printf("Erro: a soma dos angulos nao e 180, nao e um triangulo!\n");
    } else {
        if (a == 90 || b == 90 || c == 90) {
            printf("Triangulo Retangulo\n");
        } else if (a > 90 || b > 90 || c > 90) {
            printf("Triangulo Obtusangulo\n");
        } else {
            printf("Triangulo Acutangulo\n");
        }
    }

    return 0;
}