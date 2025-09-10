#include <stdio.h>
#include <stdlib.h>

int main() {
    char nome[50];
    int contador = 0;

    printf("qual o seu nome?: ");
    fgets(nome, 50, stdin);

    while (contador < 10) {
        printf("%s", nome);
        contador++;
    }

    return 0;
}
