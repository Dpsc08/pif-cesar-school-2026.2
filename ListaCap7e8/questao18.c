#include <stdio.h>
#include <string.h>

int main() {
    char a[30], b[30], c[30], aux[30];

    printf("Primeiro nome: ");
    scanf("%s", a);
    printf("Segundo nome: ");
    scanf("%s", b);
    printf("Terceiro nome: ");
    scanf("%s", c);

    if (strcmp(a, b) > 0) {
        strcpy(aux, a);
        strcpy(a, b);
        strcpy(b, aux);
    }
    if (strcmp(b, c) > 0) {
        strcpy(aux, b);
        strcpy(b, c);
        strcpy(c, aux);
    }
    if (strcmp(a, b) > 0) {
        strcpy(aux, a);
        strcpy(a, b);
        strcpy(b, aux);
    }

    printf("Ordem alfabetica:\n");
    printf("%s\n%s\n%s\n", a, b, c);
    return 0;
}