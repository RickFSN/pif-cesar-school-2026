#include <stdio.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main(void) {
    int n;
    printf("Digite um inteiro nao negativo: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Erro: o numero deve ser nao negativo.\n");
        return 1;
    }
    printf("Iterativo = %ld\nRecursivo = %ld\n", fatorialIterativo(n), fatorialRecursivo(n));
    printf("%s\n", fatorialIterativo(n) == fatorialRecursivo(n) ? "Resultados coincidem." : "Resultados diferentes.");
    return 0;
}

long fatorialIterativo(int n) {
    long resultado = 1;
    for (int i = 2; i <= n; i++) resultado *= i;
    return resultado;
}

long fatorialRecursivo(int n) {
    return n <= 1 ? 1 : n * fatorialRecursivo(n - 1);
}
