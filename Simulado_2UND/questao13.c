#include <stdio.h>

int main(void) {
    int vendas[4][3], totalLoja[4] = {0, 0, 0, 0};
    int totalProduto[3] = {0, 0, 0};
    int maiorProduto = 0;

    for (int loja = 0; loja < 4; loja++) {
        for (int produto = 0; produto < 3; produto++) {
            printf("Unidades do produto %d na loja %d: ", produto + 1, loja + 1);
            scanf("%d", &vendas[loja][produto]);
            totalLoja[loja] += vendas[loja][produto];
            totalProduto[produto] += vendas[loja][produto];
        }
    }

    for (int loja = 0; loja < 4; loja++)
        printf("Total da loja %d = %d\n", loja + 1, totalLoja[loja]);

    for (int produto = 1; produto < 3; produto++) {
        if (totalProduto[produto] > totalProduto[maiorProduto])
            maiorProduto = produto;
    }
    printf("Produto com mais vendas: produto %d (%d unidades)\n",
           maiorProduto + 1, totalProduto[maiorProduto]);
    return 0;
}
