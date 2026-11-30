#include <stdio.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanencia(Hora e, Hora s);

int main() {
    Veiculo v;
    int minutos, horas;
    float valor;

    printf("Placa: ");
    scanf("%s", v.placa);
    printf("Entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saida (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v.entrada, v.saida);

    horas = minutos / 60;
    if (minutos % 60 > 0) {
        horas++;
    }
    valor = horas * 5.0;

    printf("Tempo de permanencia: %d minutos\n", minutos);
    printf("Valor a pagar: R$ %.2f\n", valor);
    return 0;
}

int permanencia(Hora e, Hora s) {
    int ini = e.hora * 60 + e.minuto;
    int fim = s.hora * 60 + s.minuto;
    return fim - ini;
}