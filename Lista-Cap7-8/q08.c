#include <stdio.h>

int main(void)
{
    int original[3][4], transposta[4][3], i, j;

    printf("Digite os elementos da matriz 3x4:\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            if (scanf("%d", &original[i][j]) != 1) return 1;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            transposta[j][i] = original[i][j];

    printf("Matriz original:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) printf("%5d", original[i][j]);
        printf("\n");
    }
    printf("Matriz transposta:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) printf("%5d", transposta[i][j]);
        printf("\n");
    }
    return 0;
}
