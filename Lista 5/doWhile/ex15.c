#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char resposta[10];

    do {
        printf("ola tudo bem? (responda com sim ou nao): ");
        scanf("%s", resposta);
    } while (strcmp(resposta, "sim") != 0 && strcmp(resposta, "Sim") != 0);

    printf("\nque bom!\n");

    return 0;
}
