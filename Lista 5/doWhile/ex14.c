#include <stdio.h>
#include <stdlib.h>

int main() {
    float numero, soma = 0;

    do {
        printf("digite um numero (negativo para parar): ");
        scanf("%f", &numero);
        if (numero >= 0) {
            soma += numero;
        }
    } while (numero >= 0);

    printf("\na soma dos numeros digitados eh: %.2f\n", soma);

    return 0;
}
