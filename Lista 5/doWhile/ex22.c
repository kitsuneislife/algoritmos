#include <stdio.h>
#include <stdlib.h>

int main() {
    int qtd_casas, contador = 0;
    int canal, pessoas;
    int total_pessoas = 0;
    int aud_canal3 = 0, aud_canal5 = 0, aud_canal8 = 0, aud_canal11 = 0, aud_canal13 = 0;
    float perc3, perc5, perc8, perc11, perc13;

    printf("quantas casas participaram da pesquisa?: ");
    scanf("%d", &qtd_casas);

    if (qtd_casas > 0) {
        do {
            printf("\n--- casa %d ---\n", contador + 1);
            printf("qual canal estava sendo assistido (3, 5, 8, 11, 13)?: ");
            scanf("%d", &canal);
            printf("quantas pessoas assistindo?: ");
            scanf("%d", &pessoas);

            if (canal == 3) aud_canal3 += pessoas;
            if (canal == 5) aud_canal5 += pessoas;
            if (canal == 8) aud_canal8 += pessoas;
            if (canal == 11) aud_canal11 += pessoas;
            if (canal == 13) aud_canal13 += pessoas;

            total_pessoas += pessoas;
            contador++;
        } while (contador < qtd_casas);
    }

    if (total_pessoas > 0) {
        perc3 = (float)aud_canal3 / total_pessoas * 100;
        perc5 = (float)aud_canal5 / total_pessoas * 100;
        perc8 = (float)aud_canal8 / total_pessoas * 100;
        perc11 = (float)aud_canal11 / total_pessoas * 100;
        perc13 = (float)aud_canal13 / total_pessoas * 100;

        printf("\n--- resultado da pesquisa de audiencia ---\n");
        printf("canal 3: %.2f%%\n", perc3);
        printf("canal 5: %.2f%%\n", perc5);
        printf("canal 8: %.2f%%\n", perc8);
        printf("canal 11: %.2f%%\n", perc11);
        printf("canal 13: %.2f%%\n", perc13);
    } else {
        printf("\nnenhuma casa participou da pesquisa.\n");
    }

    return 0;
}
