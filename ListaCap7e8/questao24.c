#include <stdio.h>

typedef struct {
    char nome[30];
    float peso;
    float calorias;
} Dieta;

int main() {
    Dieta d[5];
    int i, posMaior = 0;
    float total = 0;

    for (i = 0; i < 5; i++) {
        printf("Alimento %d: ", i + 1);
        scanf("%s", d[i].nome);
        printf("Peso da porcao (g): ");
        scanf("%f", &d[i].peso);
        printf("Calorias: ");
        scanf("%f", &d[i].calorias);
        total = total + d[i].calorias;
        if (d[i].calorias > d[posMaior].calorias) {
            posMaior = i;
        }
    }

    printf("\nLista de alimentos:\n");
    for (i = 0; i < 5; i++) {
        printf("%s - %.0fg - %.0f cal\n", d[i].nome, d[i].peso, d[i].calorias);
    }

    printf("Total de calorias: %.0f\n", total);
    printf("Alimento mais calorico: %s\n", d[posMaior].nome);
    return 0;
}