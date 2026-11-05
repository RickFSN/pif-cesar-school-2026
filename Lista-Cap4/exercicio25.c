#include <stdio.h>
#include <stdlib.h>

int main() {
    int pagar, entregue, troco, cedulas[] = {100, 50, 20, 10, 5, 2};
    int quantidade, i;
    printf("Digite o valor a pagar e o valor entregue: ");
    scanf("%d %d", &pagar, &entregue);
    if (entregue < pagar) {
        printf("Erro: valor entregue insuficiente.\n");
        system("PAUSE");
        return 0;
    }
    troco = entregue - pagar;
    printf("Troco: R$ %d\n", troco);
    for (i = 0; i < 6; i++) {
        quantidade = troco / cedulas[i];
        if (quantidade > 0) {
            printf("Cedulas de R$ %d: %d\n", cedulas[i], quantidade);
            troco %= cedulas[i];
        }
    }
    if (troco != 0)
        printf("Troco restante impossivel de decompor em cedulas informadas: R$ %d\n", troco);
    system("PAUSE");
    return 0;
}
