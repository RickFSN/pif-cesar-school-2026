#include <stdio.h>

#define QUANTIDADE 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

const char *nomeStatus(Status status);

int main(void)
{
    Pedido pedidos[QUANTIDADE];
    int i, codigo, encontrado = 0;
    int contagem[3] = {0, 0, 0};
    float totais[3] = {0.0f, 0.0f, 0.0f};

    for (i = 0; i < QUANTIDADE; i++) {
        int status;
        printf("Digite codigo e valor do pedido %d: ", i + 1);
        if (scanf("%d %f", &pedidos[i].codigo, &pedidos[i].valor) != 2 ||
            pedidos[i].valor < 0.0f) return 1;
        printf("Status (0=Pendente, 1=Pago, 2=Entregue): ");
        if (scanf("%d", &status) != 1 || status < 0 || status > 2) {
            printf("Status invalido.\n");
            return 1;
        }
        pedidos[i].status = (Status)status;
    }

    printf("Codigo do pedido a atualizar: ");
    if (scanf("%d", &codigo) != 1) return 1;
    for (i = 0; i < QUANTIDADE; i++) {
        if (pedidos[i].codigo == codigo) {
            int status;
            printf("Novo status (0=Pendente, 1=Pago, 2=Entregue): ");
            if (scanf("%d", &status) != 1 || status < 0 || status > 2) {
                printf("Status invalido.\n");
                return 1;
            }
            pedidos[i].status = (Status)status;
            encontrado = 1;
            break;
        }
    }
    if (!encontrado) printf("Pedido nao encontrado; nenhum status foi alterado.\n");

    for (i = 0; i < QUANTIDADE; i++) {
        contagem[pedidos[i].status]++;
        totais[pedidos[i].status] += pedidos[i].valor;
    }
    for (i = 0; i < 3; i++)
        printf("%s: %d pedido(s), total de R$ %.2f\n",
               nomeStatus((Status)i), contagem[i], totais[i]);
    return 0;
}

const char *nomeStatus(Status status)
{
    switch (status) {
        case PENDENTE: return "Pendente";
        case PAGO: return "Pago";
        case ENTREGUE: return "Entregue";
        default: return "Desconhecido";
    }
}
