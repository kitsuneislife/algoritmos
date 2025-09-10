#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 1;

    do {
        printf("esta eh a mensagem %d\n", contador);
        contador++;
    } while (contador <= 20);

    return 0;
}
