#include <stdio.h>
#include <stdlib.h>

int main() {
    int horas;
    float valor;
    printf("Digite o tempo de permanencia em horas: ");
    scanf("%d", &horas);
    if (horas <= 0)
        valor = 0;
    else if (horas <= 2)
        valor = horas * 2;
    else if (horas <= 4)
        valor = 4 + (horas - 2) * 2.5f;
    else
        valor = 9 + (horas - 4) * 3;
    printf("Tempo total: %d horas\nValor final: R$ %.2f\n", horas, valor);
    system("PAUSE");
    return 0;
}
