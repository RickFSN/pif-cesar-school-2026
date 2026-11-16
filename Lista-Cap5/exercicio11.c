#include <stdio.h>

int ehPar(int n);

int main(void) {
    int n;
    printf("Digite um inteiro: ");
    scanf("%d", &n);
    printf("%d %s par.\n", n, ehPar(n) ? "e" : "nao e");
    return 0;
}

int ehPar(int n) {
    return n % 2 == 0;
}
