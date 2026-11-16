#include <stdio.h>

float calculaSubtotal(float preco, int quantidade);
float aplicaDesconto(float valor, int opcaoPagamento);
float calculaTroco(float total, float pago);

int main(void) {
    float preco, pago, subtotal, total;
    int quantidade, pagamento;
    printf("Digite o preco, a quantidade, o pagamento (1 a vista) e o valor pago: ");
    scanf("%f %d %d %f", &preco, &quantidade, &pagamento, &pago);
    subtotal = calculaSubtotal(preco, quantidade);
    total = aplicaDesconto(subtotal, pagamento);
    printf("Subtotal = %.2f\nTotal = %.2f\nTroco = %.2f\n",
           subtotal, total, calculaTroco(total, pago));
    return 0;
}

float calculaSubtotal(float preco, int quantidade) {
    return preco * quantidade;
}

float aplicaDesconto(float valor, int opcaoPagamento) {
    return opcaoPagamento == 1 ? valor * 0.90f : valor;
}

float calculaTroco(float total, float pago) {
    return pago - total;
}
