#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 30

int main(void)
{
    int dados[TAM], frequencia[6] = {0};
    int i;

    srand((unsigned int)time(NULL));
    for (i = 0; i < TAM; i++) {
        dados[i] = rand() % 6 + 1;
        frequencia[dados[i] - 1]++;
    }

    for (i = 0; i < 6; i++) printf("Face %d: %d vezes\n", i + 1, frequencia[i]);
    return 0;
}
