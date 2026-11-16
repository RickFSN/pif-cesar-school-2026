#include <stdio.h>

long fibonacci(int n);

int main(void) {
    int quantidade;
    printf("Digite a quantidade de termos: ");
    scanf("%d", &quantidade);
    if (quantidade < 0) return 1;
    for (int i = 0; i < quantidade; i++) printf("%ld ", fibonacci(i));
    putchar('\n');
    return 0;
}

long fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}
