# Respostas Teóricas - Lista Capítulo 4

## Questão 01.

a) Em `if (x = 0)`, o operador `=` atribui 0 a `x`; o valor da própria expressão é 0, que representa falso. Portanto, o bloco do `if` não é executado.

b) O C considera falso o valor 0 e verdadeiro qualquer valor diferente de 0, tanto para inteiros quanto para resultados numéricos reais. Assim, a condição é avaliada pelo seu valor numérico.

c) Em `if (x = -5)`, o valor -5 é atribuído a `x` e, por ser diferente de zero, é avaliado como verdadeiro. Portanto, o bloco associado será executado.


## Questão 02.

a) A mensagem `Opção B` será impressa. O `else` se associa ao `if (y > 10)`, que é o `if` mais próximo sem `else`. Como `x > 10` é verdadeiro e `y > 10` é falso, o `else` do `if` interno é executado.

b) Pela regra da linguagem C, um `else` sempre se associa ao comando `if` mais próximo que ainda não possua um `else`, a menos que chaves alterem explicitamente o agrupamento.

c)

```c
#include <stdio.h>

int main(void) {
    int x = 15, y = 5;

    if (x > 10) {
        if (y > 10) {
            printf("Opcao A\n");
        }
    } else {
        printf("Opcao B\n");
    }

    return 0;
}
```

## Questão 03.

a) A expressão verifica se `media` é maior ou igual a 7.0. Se for, `situacao` recebe o caractere `'A'`; caso contrário, recebe `'R'`. Para `media = 6.8`, o valor armazenado será `'R'`.

b)

```c
if (media >= 7.0)
    situacao = 'A';
else
    situacao = 'R';
```

c) Não. O operador ternário é apropriado para escolher entre duas expressões ou valores, mas não substitui adequadamente blocos com várias instruções, declarações ou fluxo mais complexo. Nesses casos, o `if-else` é mais claro e apropriado.


## Questão 04.

a) A saída será:

```text
Prata
Ouro
```

Como `codigo` vale 2, a execução começa no `case 2`. Como não há `break` nesse caso, ocorre *fall-through* e o `case 3` também é executado até encontrar o `break`.

b) O `break` encerra o `switch` imediatamente. Quando ele é omitido, a execução continua nos casos seguintes; esse comportamento é chamado *fall-through*.

c) A expressão do `switch` deve ter tipo integral ou enumerado, como `char`, `int` e `enum`. Não é permitido usar `float` ou `double`, pois o `switch` compara valores inteiros constantes nos `case`.


## Questão 05.

a) A saída será `a = 0, b = 5, c = 8`. Como `a != 0` é falso, o operador `&&` interrompe a avaliação e `++b` não é executado. O `else` então subtrai 2 de `c`.

b) No `&&`, se o operando da esquerda for falso, o da direita não é avaliado, pois o resultado já será falso. No `||`, se o operando da esquerda for verdadeiro, o da direita não é avaliado, pois o resultado já será verdadeiro.

c) Com `if (a == 0 || ++b > 5)`, a primeira condição é verdadeira e o curto-circuito impede o incremento. Assim, `b` termina com 5 e `c` termina com 20, pois o bloco do `if` executa.


## Questão 06.

a) A saída será:

```text
Idoso
Adulto
Jovem
```

Os três `if` são independentes e suas condições são verdadeiras para 65. O `else` pertence apenas ao `if (idade >= 12)`, que também é verdadeiro, portanto `Criança` não é exibida.

b) `if` independentes testam todas as condições e podem executar vários blocos. Em uma cadeia `else-if`, apenas o primeiro bloco cuja condição seja verdadeira é executado; os testes seguintes são ignorados.

c)

```c
if (idade >= 60)
    printf("Idoso\n");
else if (idade >= 18)
    printf("Adulto\n");
else if (idade >= 12)
    printf("Jovem\n");
else
    printf("Crianca\n");
```