#include <stdio.h>
#include <stdlib.h>

int main() {
    int fumantes = 25, nao_fumantes = 25;
    int escolha;

    do {
        printf("\n--- reserva de mesas ---\n");
        printf("mesas disponiveis:\n");
        printf("- fumantes: %d\n", fumantes);
        printf("- nao fumantes: %d\n", nao_fumantes);

        if (fumantes == 0 && nao_fumantes == 0) {
            break;
        }

        printf("digite 1 para area de fumantes ou 2 para nao fumantes: ");
        scanf("%d", &escolha);

        if (escolha == 1) {
            if (fumantes > 0) {
                fumantes--;
                printf("reserva para fumante confirmada!\n");
            } else {
                printf("desculpe, area de fumantes lotada.\n");
            }
        } else if (escolha == 2) {
            if (nao_fumantes > 0) {
                nao_fumantes--;
                printf("reserva para nao fumante confirmada!\n");
            } else {
                printf("desculpe, area de nao fumantes lotada.\n");
            }
        }
    } while (fumantes > 0 || nao_fumantes > 0);

    printf("\nnao ha mais mesas disponiveis. restaurante lotado!\n");

    return 0;
}
