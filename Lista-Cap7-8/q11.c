#include <stdio.h>

int main(void)
{
    int ocup[3][2][4], bloco, andar, apto, totalGeral = 0, totalBloco;

    for (bloco = 0; bloco < 3; bloco++)
        for (andar = 0; andar < 2; andar++)
            for (apto = 0; apto < 4; apto++) {
                printf("Moradores do bloco %d, andar %d, apartamento %d: ",
                       bloco + 1, andar + 1, apto + 1);
                if (scanf("%d", &ocup[bloco][andar][apto]) != 1 || ocup[bloco][andar][apto] < 0) {
                    printf("Quantidade invalida.\n");
                    return 1;
                }
            }

    for (bloco = 0; bloco < 3; bloco++) {
        totalBloco = 0;
        for (andar = 0; andar < 2; andar++)
            for (apto = 0; apto < 4; apto++)
                totalBloco += ocup[bloco][andar][apto];
        totalGeral += totalBloco;
        printf("Total de moradores do bloco %d: %d\n", bloco + 1, totalBloco);
    }
    printf("Total geral de moradores: %d\n", totalGeral);
    return 0;
}
