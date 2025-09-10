#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0, numero, pares = 0;

    while (contador < 20) {
        printf("digite o %d.o numero: ", contador + 1);
        scanf("%d", &numero);
        if (numero % 2 == 0) {
            pares++;
        }
        contador++;
    }

    printf("\nforam digitados %d numeros pares.\n", pares);

    return 0;
}
