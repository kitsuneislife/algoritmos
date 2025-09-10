#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char nome[50], nome_mais_novo[50];
    int idade, idade_mais_novo = 999;
    int contador = 0;

    do {
        printf("digite o nome da %d.a pessoa: ", contador + 1);
        scanf("%s", nome);

        printf("digite a idade: ");
        scanf("%d", &idade);

        if (idade < idade_mais_novo) {
            idade_mais_novo = idade;
            strcpy(nome_mais_novo, nome);
        }
        contador++;
    } while (contador < 10);

    printf("\na pessoa mais nova eh %s com %d anos.\n", nome_mais_novo, idade_mais_novo);

    return 0;
}
