#include <stdio.h>
#include <stdlib.h>

int main() {
    int qtd_produtos, contador = 0;
    float preco, total = 0;

    printf("quantos produtos o cliente comprou?: ");
    scanf("%d", &qtd_produtos);

    if (qtd_produtos > 0) {
        do {
            printf("qual o preco do produto %d?: ", contador + 1);
            scanf("%f", &preco);
            total += preco;
            contador++;
        } while (contador < qtd_produtos);
    }

    printf("\no total a pagar eh: r$%.2f\n", total);

    return 0;
}
