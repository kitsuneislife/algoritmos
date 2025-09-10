#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0, numero, pares = 0;

    do {
        printf("digite o %d.o numero: ", contador + 1);
        scanf("%d", &numero);
        if (numero % 2 == 0) {
            pares++;
        }
        contador++;
    } while (contador < 20);

    printf("\nforam digitados %d numeros pares.\n", pares);

    return 0;
}
