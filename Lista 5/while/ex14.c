#include <stdio.h>
#include <stdlib.h>

int main() {
    float numero, soma = 0;

    while (1) {
        printf("digite um numero (negativo para parar): ");
        scanf("%f", &numero);
        if (numero < 0) {
            break;
        }
        soma += numero;
    }

    printf("\na soma dos numeros digitados eh: %.2f\n", soma);

    return 0;
}
