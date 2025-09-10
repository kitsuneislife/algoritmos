#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0, numero;
    int faixa1 = 0, faixa2 = 0, faixa3 = 0;

    do {
        printf("digite o %d.o numero: ", contador + 1);
        scanf("%d", &numero);
        if (numero >= 0 && numero <= 100) {
            faixa1++;
        } else if (numero >= 101 && numero <= 200) {
            faixa2++;
        } else if (numero > 200) {
            faixa3++;
        }
        contador++;
    } while (contador < 20);

    printf("\nnumeros entre 0 e 100: %d\n", faixa1);
    printf("numeros entre 101 e 200: %d\n", faixa2);
    printf("numeros maiores que 200: %d\n", faixa3);

    return 0;
}
