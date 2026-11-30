#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro r[3];
    int i, t;

    for (i = 0; i < 3; i++) {
        printf("Tipo do registro %d (0-Inteiro, 1-Real, 2-Caractere): ", i + 1);
        scanf("%d", &t);
        r[i].tipo = t;

        if (r[i].tipo == INTEIRO) {
            printf("Digite o inteiro: ");
            scanf("%d", &r[i].valor.i);
        } else if (r[i].tipo == REAL) {
            printf("Digite o real: ");
            scanf("%f", &r[i].valor.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &r[i].valor.c);
        }
    }

    for (i = 0; i < 3; i++) {
        if (r[i].tipo == INTEIRO) {
            printf("Registro %d: %d\n", i + 1, r[i].valor.i);
        } else if (r[i].tipo == REAL) {
            printf("Registro %d: %.2f\n", i + 1, r[i].valor.f);
        } else {
            printf("Registro %d: %c\n", i + 1, r[i].valor.c);
        }
    }

    // O tamanho da union e o tamanho do maior membro, porque todos os
    // membros usam o mesmo espaco de memoria. O int e o float ocupam 4 bytes
    // e o char ocupa 1, entao a union ocupa 4 bytes.
    printf("sizeof(Valor) = %d\n", sizeof(Valor));
    return 0;
}