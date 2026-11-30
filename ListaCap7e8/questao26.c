#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido p[6];
    int i, cod, novo, achou = 0;
    int qtd[3] = {0, 0, 0};
    float total[3] = {0, 0, 0};

    for (i = 0; i < 6; i++) {
        printf("Codigo do pedido %d: ", i + 1);
        scanf("%d", &p[i].codigo);
        printf("Valor: ");
        scanf("%f", &p[i].valor);
        printf("Status (0-Pendente, 1-Pago, 2-Entregue): ");
        scanf("%d", &novo);
        p[i].status = novo;
    }

    printf("Codigo do pedido para mudar o status: ");
    scanf("%d", &cod);
    printf("Novo status (0-Pendente, 1-Pago, 2-Entregue): ");
    scanf("%d", &novo);

    for (i = 0; i < 6; i++) {
        if (p[i].codigo == cod) {
            p[i].status = novo;
            achou = 1;
        }
    }
    if (achou == 0) {
        printf("Pedido nao encontrado\n");
    }

    for (i = 0; i < 6; i++) {
        qtd[p[i].status]++;
        total[p[i].status] = total[p[i].status] + p[i].valor;
    }

    printf("Pendentes: %d pedidos, R$ %.2f\n", qtd[PENDENTE], total[PENDENTE]);
    printf("Pagos: %d pedidos, R$ %.2f\n", qtd[PAGO], total[PAGO]);
    printf("Entregues: %d pedidos, R$ %.2f\n", qtd[ENTREGUE], total[ENTREGUE]);
    return 0;
}