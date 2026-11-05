#include <stdio.h>
#include <stdlib.h>

int main() {
    float produto, imposto = 0;
    int estado;
    printf("Digite o valor do produto: ");
    scanf("%f", &produto);
    printf("1 - MG\n2 - SP\n3 - RJ\n4 - MS\nEstado: ");
    scanf("%d", &estado);
    switch (estado) {
        case 1: imposto = 0.07f; break;
        case 2: imposto = 0.12f; break;
        case 3: imposto = 0.15f; break;
        case 4: imposto = 0.08f; break;
        default:
            printf("Erro: estado invalido.\n");
            system("PAUSE");
            return 0;
    }
    printf("Preco final: R$ %.2f\n", produto * (1 + imposto));
    system("PAUSE");
    return 0;
}
