#include <stdio.h>
#include <stdlib.h>

int main() {
    float km_percorrida, km_total = 0;

    do {
        printf("\nquilometragem total atual: %.2f km\n", km_total);
        printf("qual foi a quilometragem percorrida neste trecho?: ");
        scanf("%f", &km_percorrida);
        km_total += km_percorrida;
    } while (km_total < 4000);

    printf("\nparabens! voce percorreu %.2f km e completou a viagem!\n", km_total);

    return 0;
}
