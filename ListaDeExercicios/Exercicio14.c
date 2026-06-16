#include <stdio.h>

int main() {
    int idade;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    if (idade < 18) {
        printf("Grupo: Menor de idade\n");
        printf("Nao pode obter carteira de habilitacao.\n");
    } else {
        printf("Grupo: Adulto\n");
        printf("Pode obter carteira de habilitacao.\n");
    }

    return 0;
}