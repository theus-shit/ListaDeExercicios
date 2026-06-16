#include <stdio.h>

int main() {
    float valorProduto;

    printf("Digite o valor do produto: R$ ");
    scanf("%f", &valorProduto);

    if (valorProduto > 500.0) {
        printf("O produto exige autorizacao da gerencia.\n");
    } else {
        printf("A venda pode ser realizada normalmente.\n");
    }

    return 0;
}