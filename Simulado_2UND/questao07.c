#include <stdio.h>

int ehPrimo(int n);

int main(void) {
    int n;

    printf("Digite um inteiro positivo: ");
    scanf("%d", &n);
    printf("Numeros primos de 1 ate %d:\n", n);
    for (int i = 1; i <= n; i++) {
        if (ehPrimo(i))
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}

int ehPrimo(int n) {
    if (n < 2)
        return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
