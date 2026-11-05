#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcao;
    double entrada, saida;
    printf("1 - Celsius para Fahrenheit\n2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n4 - Kelvin para Celsius\nEscolha: ");
    scanf("%d", &opcao);
    printf("Digite a temperatura: ");
    scanf("%lf", &entrada);
    switch (opcao) {
        case 1: saida = entrada * 1.8 + 32; break;
        case 2: saida = entrada + 273.15; break;
        case 3: saida = (entrada - 32) / 1.8; break;
        case 4: saida = entrada - 273.15; break;
        default:
            printf("Erro: opcao invalida.\n");
            system("PAUSE");
            return 0;
    }
    printf("Temperatura convertida: %.2f\n", saida);
    system("PAUSE");
    return 0;
}
