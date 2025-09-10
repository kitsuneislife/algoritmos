#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0, idade;
    float soma_idades = 0, media;

    do {
        printf("digite a idade da %d.a pessoa: ", contador + 1);
        scanf("%d", &idade);
        soma_idades = soma_idades + idade;
        contador++;
    } while (contador < 20);

    media = soma_idades / 20;

    printf("\na media das idades eh: %.2f\n", media);

    return 0;
}
