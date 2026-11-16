# Respostas Teóricas - Lista Capítulo 5

## Questão 01.

a) O protótipo é `float celsius(float);`, a chamada é `c = celsius(f);` e a definição é o bloco `float celsius(float fahr) { ... }`. O protótipo informa previamente ao compilador o nome, o tipo de retorno e os parâmetros. A chamada solicita a execução da função, e a definição contém as instruções executadas.

b) O protótipo permite ao compilador verificar o tipo e a quantidade dos argumentos na chamada, mesmo quando a definição aparece depois da `main()`. Sem ele, a função poderia ser interpretada incorretamente ou gerar diagnóstico de declaração implícita, que não é aceita no C moderno.

c) `celsius()` é uma função do tipo `float`, pois retorna um valor `float`. Os parâmetros descrevem os dados recebidos; o tipo da função é determinado pelo valor que ela devolve.

## Questão 02.

a) Uma função C devolve apenas um valor por meio de um único `return`. A expressão `return soma, media;` usa o operador vírgula e devolve somente `media`; `soma` é avaliada, mas descartada.

b) `return;` encerra imediatamente a função `void` e retorna ao ponto de chamada sem valor. Ele não é obrigatório no final, porque uma função `void` termina automaticamente ao alcançar sua última instrução.

c)

```c
int media(int a, int b, int c) {
    return (a + b + c) / 3;
}

int soma(int a, int b, int c) {
    return a + b + c;
}
```

São necessárias duas funções quando se deseja obter dois resultados independentes usando apenas `return`, pois cada chamada devolve um único valor.

## Questão 03.

a) `exibe_mensagem` recebe um `char *` e não retorna valor. `obter_codigo` não recebe parâmetros e retorna `int`. `limpar_tela` não recebe parâmetros e não retorna valor.

b) Uma função com retorno calcula e entrega um valor, como uma função que calcula uma média. Uma função `void` executa uma ação sem produzir valor, como imprimir um menu.

c) Não. `limpar_tela()` tem retorno `void`, portanto não pode ser atribuído a `x`.

## Questão 04.

a) O caso base é `n == 0`, que retorna 1. O passo recursivo é `n * fatorial(n - 1)`. Sem caso base, as chamadas continuariam indefinidamente até esgotar a pilha.

b) Empilhamento: `fatorial(4) -> 4 * fatorial(3) -> 4 * 3 * fatorial(2) -> 4 * 3 * 2 * fatorial(1) -> 4 * 3 * 2 * 1 * fatorial(0)`. Desempilhamento: `fatorial(0)=1`, `fatorial(1)=1`, `fatorial(2)=2`, `fatorial(3)=6`, `fatorial(4)=24`.

c) Cada chamada cria um novo quadro na pilha, com seus parâmetros e variáveis locais. Os quadros permanecem empilhados até a chamada retornar. Sem caso base, a pilha cresce até ocorrer estouro (*stack overflow*).

## Questão 05.

a) O primeiro `printf` imprime `25`, pois `SQR(2+3)` expande para `((2+3)*(2+3))`. O segundo imprime `7`, pois `DOBRO(2+3)` expande para `2+3*2`, respeitando a precedência da multiplicação. Os parênteses protegem o argumento e a expressão completa.

b) `#define` é uma diretiva de pré-processamento, portanto a linha não é uma instrução C e não recebe ponto e vírgula. Identificadores em maiúsculas são uma convenção para distinguir macros de variáveis, funções e constantes comuns.

c) `#define PRN (n) printf("%d", n)` está incorreto porque não define uma macro com argumento; `PRN` vira apenas um texto substituído e `n` fica sem proteção de escopo. A forma correta é `#define PRN(n) printf("%d", (n))`. Uma macro é expandida antes da compilação e não possui verificação de tipos nem avaliação necessariamente única do argumento; uma função é compilada e possui parâmetros tipados.

## Questão 06.

a) `#include <stdio.h>` procura o cabeçalho nos diretórios padrão do compilador. `#include "areas.h"` procura primeiro no diretório do programa, sendo apropriado para cabeçalhos criados pelo próprio projeto.

b) `#undef SOMA` remove a definição da macro. A forma `#undef SOMA(x,y)` é incorreta porque `#undef` recebe apenas o nome da macro, sem a lista de parâmetros.

c) Como `DEBUG` não foi definido, será impressa a mensagem `Modo normal`. A escolha é feita durante o pré-processamento, antes da compilação; as diretivas controlam qual trecho chega ao compilador e não aparecem como instruções no executável.
