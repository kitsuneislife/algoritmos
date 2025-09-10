#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int qtd_animais, contador = 0;
    int gatos = 0, cachorros = 0;
    char tipo[20];

    printf("quantos animais tem na loja?: ");
    scanf("%d", &qtd_animais);

    if (qtd_animais > 0) {
        do {
            printf("o animal %d eh 'gato' ou 'cachorro'?: ", contador + 1);
            scanf("%s", tipo);
            if (strcmp(tipo, "gato") == 0) {
                gatos++;
            } else if (strcmp(tipo, "cachorro") == 0) {
                cachorros++;
            }
            contador++;
        } while (contador < qtd_animais);
    }

    printf("\nna loja tem %d gatos e %d cachorros.\n", gatos, cachorros);

    return 0;
}
