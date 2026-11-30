#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 4

int main(void)
{
    int matriz[N][N], principal = 0, secundaria = 0, acima = 0, i, j;

    srand((unsigned int)time(NULL));
    printf("Matriz 4x4:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            matriz[i][j] = rand() % 20 + 1;
            printf("%4d", matriz[i][j]);
            if (i == j) principal += matriz[i][j];
            if (i + j == N - 1) secundaria += matriz[i][j];
            if (j > i) acima += matriz[i][j];
        }
        printf("\n");
    }
    printf("Soma da diagonal principal: %d\n", principal);
    printf("Soma da diagonal secundaria: %d\n", secundaria);
    printf("Soma acima da diagonal principal: %d\n", acima);
    return 0;
}
