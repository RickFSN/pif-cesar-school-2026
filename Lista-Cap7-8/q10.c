#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5
#define NUMEROS 6

int main(void)
{
    int jogos[JOGOS][NUMEROS], i, j, k, repetido;

    srand((unsigned int)time(NULL));
    for (i = 0; i < JOGOS; i++) {
        for (j = 0; j < NUMEROS; j++) {
            do {
                jogos[i][j] = rand() % 60 + 1;
                repetido = 0;
                for (k = 0; k < j; k++)
                    if (jogos[i][j] == jogos[i][k]) repetido = 1;
            } while (repetido);
        }
    }
    for (i = 0; i < JOGOS; i++) {
        printf("Jogo %d:", i + 1);
        for (j = 0; j < NUMEROS; j++) printf(" %2d", jogos[i][j]);
        printf("\n");
    }
    return 0;
}
