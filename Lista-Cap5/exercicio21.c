#include <stdio.h>

#define SQR(x) ((x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int main(void) {
    int a, b;
    printf("Digite dois inteiros: ");
    scanf("%d %d", &a, &b);
    printf("Quadrados: %d e %d\nMaior: %d\nMenor: %d\n", SQR(a), SQR(b), MAX(a, b), MIN(a, b));
    return 0;
}
