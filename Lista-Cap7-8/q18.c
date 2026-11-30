#include <stdio.h>
#include <string.h>

int main(void)
{
    char nomes[3][100], auxiliar[100];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("Digite o nome %d: ", i + 1);
        if (fgets(nomes[i], sizeof nomes[i], stdin) == NULL) return 1;
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }
    for (i = 0; i < 2; i++)
        for (j = i + 1; j < 3; j++)
            if (strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(auxiliar, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], auxiliar);
            }

    printf("Nomes em ordem alfabetica:\n");
    for (i = 0; i < 3; i++) printf("%s\n", nomes[i]);
    return 0;
}
