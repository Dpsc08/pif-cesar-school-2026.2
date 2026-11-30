#include <stdio.h>

typedef struct {
    char nome[30];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario f[4];
    int i, posMaior = 0;
    float soma = 0, media;

    for (i = 0; i < 4; i++) {
        printf("Nome: ");
        scanf("%s", f[i].nome);
        printf("Codigo: ");
        scanf("%d", &f[i].codigo);
        printf("Salario: ");
        scanf("%f", &f[i].salario);
        soma = soma + f[i].salario;
        if (f[i].salario > f[posMaior].salario) {
            posMaior = i;
        }
    }

    media = soma / 4;

    printf("Maior salario: %s (%.2f)\n", f[posMaior].nome, f[posMaior].salario);
    printf("Media salarial: %.2f\n", media);

    for (i = 0; i < 4; i++) {
        if (f[i].salario < media) {
            printf("%s com reajuste: %.2f\n", f[i].nome, f[i].salario * 1.10);
        }
    }
    return 0;
}