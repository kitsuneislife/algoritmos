#include <stdio.h>
#include <stdlib.h>

int main() {
    float peso_prato, valor_bebida, conta_total;

    while (1) {
        printf("\n--- novo cliente ---\n");
        printf("peso do prato (kg) (0 para encerrar): ");
        scanf("%f", &peso_prato);
        printf("valor da bebida (r$) (0 para encerrar): ");
        scanf("%f", &valor_bebida);

        if (peso_prato == 0 && valor_bebida == 0) {
            break;
        }

        conta_total = valor_bebida + (peso_prato * 15.00);
        printf("valor total da conta: r$%.2f\n", conta_total);
    }

    printf("\nencerrando o dia.\n");

    return 0;
}
