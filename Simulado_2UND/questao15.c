#include <stdio.h>
#include <string.h>

int main(void) {
    char convidados[5][30], procurado[30];

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }
    printf("Digite o nome que deseja procurar: ");
    scanf(" %29[^\n]", procurado);

    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], procurado) == 0) {
            printf("Nome encontrado na posicao %d.\n", i + 1);
            return 0;
        }
    }
    printf("Nome nao encontrado na lista.\n");
    return 0;
}
