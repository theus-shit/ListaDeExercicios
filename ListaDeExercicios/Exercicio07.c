#include <stdio.h>

int main() {
    int senha;

    printf("Digite a senha numerica: ");
    scanf("%d", &senha);

    if (senha == 2025) {
        printf("Acesso liberado.\n");
    } else {
        printf("Acesso negado.\n");
    }

    return 0;
}