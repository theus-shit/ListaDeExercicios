#include <stdio.h>

int main() {
    float valorCompra;

    printf("Digite o valor total da compra: R$ ");
    scanf("%f", &valorCompra);

    if (valorCompra > 100.0) {
        printf("Parabens! Voce recebeu um desconto.\n");
    } else {
        printf("Compras ate R$ 100,00 nao possuem desconto.\n");
    }

    return 0;
}