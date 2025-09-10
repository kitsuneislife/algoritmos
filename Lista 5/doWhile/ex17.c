#include <stdio.h>
#include <stdlib.h>

int main() {
    float peso_prato, valor_bebida, conta_total;

    do {
        printf("\n--- novo cliente ---\n");
        printf("peso do prato (kg): ");
        scanf("%f", &peso_prato);
        printf("valor da bebida (r$): ");
        scanf("%f", &valor_bebida);

        if (peso_prato != 0 || valor_bebida != 0) {
            conta_total = valor_bebida + (peso_prato * 23.59);
            printf("valor total da conta: r$%.2f\n", conta_total);
        }
    } while (peso_prato != 0 || valor_bebida != 0);

    printf("\nencerrando o dia.\n");

    return 0;
}
