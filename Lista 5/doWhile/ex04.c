#include <stdio.h>
#include <stdlib.h>

int main() {
    char nome[50];
    int n, contador = 0;

    printf("qual o seu nome?: ");
    fgets(nome, 50, stdin);

    printf("quantas vezes quer repetir?: ");
    scanf("%d", &n);

    do {
        printf("%s", nome);
        contador++;
    } while (contador < n);

    return 0;
}
