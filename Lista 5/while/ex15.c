#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char resposta[10];

    while (1) {
        printf("ola tudo bem? (responda com sim ou nao): ");
        scanf("%s", resposta);
        if (strcmp(resposta, "sim") == 0 || strcmp(resposta, "Sim") == 0) {
            break;
        }
    }

    printf("\nque bom!\n");

    return 0;
}
