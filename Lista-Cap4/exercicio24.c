#include <stdio.h>
#include <stdlib.h>

int main() {
    int a, b, c;
    printf("Digite os tres angulos: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a <= 0 || b <= 0 || c <= 0 || a + b + c != 180)
        printf("Erro: os angulos nao formam um triangulo.\n");
    else if (a == 90 || b == 90 || c == 90)
        printf("Triangulo retangulo.\n");
    else if (a > 90 || b > 90 || c > 90)
        printf("Triangulo obtusangulo.\n");
    else
        printf("Triangulo acutangulo.\n");
    system("PAUSE");
    return 0;
}
