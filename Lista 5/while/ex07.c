#include <stdio.h>
#include <stdlib.h>

int main() {
    int contador = 0, idade, maiores_de_idade = 0;

    while (contador < 20) {
        printf("digite a idade da %d.a pessoa: ", contador + 1);
        scanf("%d", &idade);
        if (idade >= 18) {
            maiores_de_idade++;
        }
        contador++;
    }

    printf("\ntem %d pessoas maiores de idade.\n", maiores_de_idade);

    return 0;
}
