#include <stdio.h>

#define N 3

int main(void)
{
    int a[N][N], b[N][N], soma[N][N], i, j;

    printf("Digite os elementos da primeira matriz 3x3:\n");
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            if (scanf("%d", &a[i][j]) != 1) return 1;
    printf("Digite os elementos da segunda matriz 3x3:\n");
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            if (scanf("%d", &b[i][j]) != 1) return 1;
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            soma[i][j] = a[i][j] + b[i][j];

    printf("Primeira matriz:       Segunda matriz:        Soma:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) printf("%6d", a[i][j]);
        printf("       ");
        for (j = 0; j < N; j++) printf("%6d", b[i][j]);
        printf("       ");
        for (j = 0; j < N; j++) printf("%6d", soma[i][j]);
        printf("\n");
    }
    return 0;
}
