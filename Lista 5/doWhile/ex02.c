#include <stdio.h>
#include <stdlib.h>

int main() {
    int inicio, fim, soma = 0;

    printf("digite o numero inicial do intervalo: ");
    scanf("%d", &inicio);

    printf("digite o numero final do intervalo: ");
    scanf("%d", &fim);

    int atual = inicio;
    do {
        soma = soma + atual;
        atual++;
    } while (atual <= fim);

    printf("\na soma dos numeros de %d ate %d eh: %d\n", inicio, fim, soma);

    return 0;
}
