#include <stdio.h>

int main() {
    int num1, num2;

    printf("Digite o primeiro numero inteiro: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero inteiro: ");
    scanf("%d", &num2);

    // Identifica maior e menor (ou trata se forem iguais)
    if (num1 > num2) {
        printf("Maior numero: %d\n", num1);
        printf("Menor numero: %d\n", num2);
    } else if (num2 > num1) {
        printf("Maior numero: %d\n", num2);
        printf("Menor numero: %d\n", num1);
    } else {
        printf("Os numeros sao iguais: %d\n", num1);
    }

    // Verifica se o primeiro número é par ou ímpar
    if (num1 % 2 == 0) {
        printf("%d eh par\n", num1);
    } else {
        printf("%d eh impar\n", num1);
    }

    // Verifica se o segundo número é par ou ímpar
    if (num2 % 2 == 0) {
        printf("%d eh par\n", num2);
    } else {
        printf("%d eh impar\n", num2);
    }

    return 0;
}