#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    double numero;
    printf("Digite um numero real: ");
    scanf("%lf", &numero);

    if (numero >= 0)
        printf("Raiz quadrada: %.2f\n", sqrt(numero));
    else
        printf("Quadrado: %.2f\n", numero * numero);
    system("PAUSE");
    return 0;
}
