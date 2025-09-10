#include <stdio.h>
#include <stdlib.h>

int main() {
    char nome[50];
    int contador = 0;

    printf("qual o seu nome?: ");
    fgets(nome, 50, stdin);

    do {
        printf("%s", nome);
        contador++;
    } while (contador < 10);

    return 0;
}
