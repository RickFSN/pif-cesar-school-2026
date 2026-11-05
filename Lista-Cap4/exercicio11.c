#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, c, temp;
    printf("Digite tres numeros inteiros(Ex.: 5 5 5): ");
    scanf("%d %d %d", &a, &b, &c);
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    printf("Ordem crescente: %d %d %d\n", a, b, c);
    system("PAUSE");
    return 0;
}
