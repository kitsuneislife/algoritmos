#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0, numero, entre_0_e_100 = 0;

    do {
        printf("digite o %d.o numero: ", contador + 1);
        scanf("%d", &numero);
        if (numero >= 0 && numero <= 100) {
            entre_0_e_100++;
        }
        contador++;
    } while (contador < 20);

    printf("\n%d numeros estao entre 0 e 100.\n", entre_0_e_100);

    return 0;
}
