#include <stdio.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main(void) {
    int a, b, num, den;
    printf("Digite dois inteiros para calcular o MDC: ");
    scanf("%d %d", &a, &b);
    if (a <= 0 || b <= 0) return 1;
    printf("MDC = %d\n", mdc(a, b));
    printf("Digite o numerador e o denominador: ");
    scanf("%d %d", &num, &den);
    if (den == 0) return 1;
    simplifica(num, den);
    return 0;
}

int mdc(int a, int b) {
    return b == 0 ? a : mdc(b, a % b);
}

void simplifica(int num, int den) {
    int divisor = mdc(num < 0 ? -num : num, den < 0 ? -den : den);
    printf("Fracao simplificada = %d/%d\n", num / divisor, den / divisor);
}
