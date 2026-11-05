#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcao;
    printf("1 - Consultar Saldo\n");
    printf("2 - Efetuar Extrato\n");
    printf("3 - Fazer Transferencia\n");
    printf("4 - Falar com Atendente\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &opcao);
    switch (opcao) {
        case 1: printf("Direcionando para consulta de saldo.\n"); break;
        case 2: printf("Direcionando para emissao de extrato.\n"); break;
        case 3: printf("Direcionando para transferencias.\n"); break;
        case 4: printf("Direcionando para atendimento.\n"); break;
        default: printf("Erro: opcao invalida.\n");
    }
    system("PAUSE");
    return 0;
}
