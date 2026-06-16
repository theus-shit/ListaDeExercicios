#include <stdio.h>

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    if (numero % 5 == 0) {
        printf("O numero %d eh multiplo de 5.\n", numero);
    } else {
        printf("O numero %d nao eh multiplo de 5.\n", numero);
    }

    return 0;
}