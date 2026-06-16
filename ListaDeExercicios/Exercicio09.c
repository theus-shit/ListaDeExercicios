#include <stdio.h>

int main() {
    float salario;

    printf("Digite o salario do funcionario: R$ ");
    scanf("%f", &salario);

    if (salario < 2000.0) {
        printf("Voce pode solicitar o auxilio.\n");
    } else {
        printf("Voce nao possui direito ao auxilio.\n");
    }

    return 0;
}