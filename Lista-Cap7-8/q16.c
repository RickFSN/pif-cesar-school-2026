#include <stdio.h>
#include <string.h>

int main(void)
{
    const char senhaCorreta[] = "c@esar2026";
    char senha[100];
    int tentativas = 0, c, acesso = 0;

    while (tentativas < 3) {
        size_t tamanho;
        printf("Digite a senha: ");
        if (fgets(senha, sizeof senha, stdin) == NULL) return 1;
        tamanho = strlen(senha);
        if (tamanho > 0 && senha[tamanho - 1] == '\n') senha[--tamanho] = '\0';
        else while ((c = getchar()) != '\n' && c != EOF) { }

        if (tamanho < 6) {
            printf("A senha deve ter pelo menos 6 caracteres; tentativa nao contabilizada.\n");
            continue;
        }
        tentativas++;
        if (strcmp(senha, senhaCorreta) == 0) {
            acesso = 1;
            break;
        }
        printf("Senha incorreta. Tentativas restantes: %d\n", 3 - tentativas);
    }

    if (acesso) printf("Acesso liberado.\n");
    else printf("Acesso bloqueado.\n");
    return 0;
}
