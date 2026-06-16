#include <stdio.h>

int main() {
    int num1, num2;

    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &num2);

    if (num1 > num2) {
        printf("O maior numero eh: %d\n", num1);
    } else {
        printf("O maior numero eh: %d\n", num2);
    }

    return 0;
}