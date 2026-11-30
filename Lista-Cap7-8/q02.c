#include <stdio.h>

#define TAMANHO 15

int main(void)
{
    float valores[TAMANHO], numero;
    int n = 0, i;

    while (1) {
        printf("Digite um numero (0 para encerrar): ");
        if (scanf("%f", &numero) != 1) {
            printf("Entrada invalida.\n");
            return 1;
        }
        if (numero == 0.0f) break;
        if (n == TAMANHO) {
            printf("BUFFER LOTADO\n");
            break;
        }
        valores[n] = numero;
        n++;
    }

    printf("Valores em ordem inversa:\n");
    for (i = n - 1; i >= 0; i--) printf("%.2f\n", valores[i]);
    return 0;
}
