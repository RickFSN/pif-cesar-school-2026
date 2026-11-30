#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int numero, base, expoente;

    printf("Digite um inteiro para somar seus digitos: ");
    scanf("%d", &numero);
    if (numero < 0)
        numero = -numero;
    printf("Soma dos digitos = %d\n", somaDigitos(numero));

    printf("Digite a base e o expoente nao negativo: ");
    scanf("%d %d", &base, &expoente);
    if (expoente < 0) {
        printf("Erro: o expoente deve ser nao negativo.\n");
        return 1;
    }
    printf("Potencia = %ld\n", potencia(base, expoente));
    return 0;
}

int somaDigitos(int n) {
    if (n < 10)
        return n;
    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0)
        return 1;
    return base * potencia(base, exp - 1);
}
