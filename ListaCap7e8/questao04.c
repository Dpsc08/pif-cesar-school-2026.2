#include <stdio.h>

int main() {
    int dmes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int dia, mes, i, passados = 0, faltam;

    printf("Dia: ");
    scanf("%d", &dia);
    printf("Mes: ");
    scanf("%d", &mes);

    for (i = 0; i < mes - 1; i++) {
        passados = passados + dmes[i];
    }
    passados = passados + dia - 1;
    faltam = 365 - passados - 1;

    printf("Dias desde 1 de janeiro: %d\n", passados);
    printf("Dias que faltam para o fim do ano: %d\n", faltam);
    return 0;
}