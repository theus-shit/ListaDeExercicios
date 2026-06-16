#include <stdio.h>

int main() {
    float temperatura;

    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &temperatura);

    if (temperatura > 30.0) {
        printf("Dia quente\n");
    } else {
        printf("Dia agradavel\n");
    }

    return 0;
}