#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0;
    float numero, soma = 0;

    do {
        printf("digite o %d.o numero: ", contador + 1);
        scanf("%f", &numero);
        soma = soma + numero;
        contador++;
    } while (contador < 10);

    printf("\na soma dos 10 numeros eh: %.2f\n", soma);

    return 0;
}
