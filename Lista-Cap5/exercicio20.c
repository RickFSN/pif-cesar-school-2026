#include <stdio.h>

int ehPrimo(int n);

int main(void) {
    int n;
    printf("Digite um inteiro: ");
    scanf("%d", &n);
    printf("%d %s primo.\nPrimos de 1 a 50: ", n, ehPrimo(n) ? "e" : "nao e");
    for (int i = 1; i <= 50; i++)
        if (ehPrimo(i)) printf("%d ", i);
    putchar('\n');
    return 0;
}

int ehPrimo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}
