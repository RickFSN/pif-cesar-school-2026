#include <stdio.h>
#include <stdlib.h>

int main() {
    float distancia, litros, consumo;
    printf("Digite a distancia em km e os litros consumidos: ");
    scanf("%f %f", &distancia, &litros);
    if (litros <= 0) {
        printf("Erro: quantidade de litros invalida.\n");
        system("PAUSE");
        return 0;
    }
    consumo = distancia / litros;
    printf("Consumo: %.2f km/l\n", consumo);
    if (consumo < 8)
        printf("Venda o carro!\n");
    else if (consumo <= 14)
        printf("Economico!\n");
    else
        printf("Super economico!\n");
    system("PAUSE");
    return 0;
}
