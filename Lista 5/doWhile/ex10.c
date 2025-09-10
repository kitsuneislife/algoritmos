#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0, numero, maiores_que_oito = 0;

    do {
        printf("digite o %d.o numero: ", contador + 1);
        scanf("%d", &numero);
        if (numero > 8) {
            maiores_que_oito++;
        }
        contador++;
    } while (contador < 20);

    printf("\nforam digitados %d numeros maiores que 8.\n", maiores_que_oito);

    return 0;
}
