#include <stdio.h>
#include <stdlib.h>

int main() {
    float salario, percentual, aumento;
    int cargo;
    printf("Digite o salario atual e o codigo do cargo: ");
    scanf("%f %d", &salario, &cargo);
    switch (cargo) {
        case 1: percentual = salario <= 3000 ? 0.15f : 0.10f; break;
        case 2: percentual = salario <= 5000 ? 0.10f : 0.05f; break;
        case 3: percentual = 0.08f; break;
        default:
            printf("Erro: cargo invalido.\n");
            system("PAUSE");
            return 0;
    }
    aumento = salario * percentual;
    printf("Aumento: R$ %.2f\nNovo salario: R$ %.2f\n", aumento, salario + aumento);
    system("PAUSE");
    return 0;
}
