#include <stdio.h>

int main() {
    int numero;

    printf("Digite un numero inteiro: ");
    scanf("%d", &numero);

    if (numero >= 0) {
        printf("O numero eh positivo.\n");
    } else {
        printf("O numero eh negativo.\n");
    }

    return 0;
}