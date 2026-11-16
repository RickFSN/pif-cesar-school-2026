#include <stdio.h>

int somaAteN(int n);

int main(void) {
    int n;
    printf("Digite um inteiro: ");
    scanf("%d", &n);
    printf("Soma = %d\n", somaAteN(n));
    return 0;
}

int somaAteN(int n) {
    int soma = 0;
    for (int i = 1; i <= n; i++) {
        soma += i;
#ifdef DEBUG
        printf("Parcial apos %d = %d\n", i, soma);
#endif
    }
    return soma;
}
