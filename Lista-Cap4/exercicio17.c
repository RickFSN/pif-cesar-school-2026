#include <stdio.h>
#include <stdlib.h>

int main() {
    float total, final, parcela, comissao;
    int opcao;
    printf("Digite o valor total da compra: ");
    scanf("%f", &total);
    printf("1 - A vista\n2 - Parcelado em 3x\nEscolha: ");
    scanf("%d", &opcao);
    if (opcao == 1) {
        final = total * 0.90f;
        comissao = final * 0.05f;
        printf("Valor final: R$ %.2f\n", final);
    } else if (opcao == 2) {
        parcela = total / 3;
        comissao = total * 0.05f;
        printf("Valor de cada parcela: R$ %.2f\n", parcela);
    } else {
        printf("Erro: opcao invalida.\n");
        system("PAUSE");
        return 0;
    }
    printf("Comissao: R$ %.2f\n", comissao);
    system("PAUSE");
    return 0;
}
