#include <stdio.h>

int main() {
    int codigo, quantidade;
    float valor;
    
    printf("digite o codigo do produto (1 a 6): ");
    scanf("%d", &codigo);
    
    printf("digite a quantidade: ");
    scanf("%d", &quantidade);
    
    switch(codigo) {
        case 1:
            valor = 11.00 * quantidade;
            printf("produto: cachorro quente\n");
            break;
        case 2:
            valor = 8.50 * quantidade;
            printf("produto: bauru\n");
            break;
        case 3:
            valor = 8.00 * quantidade;
            printf("produto: misto quente\n");
            break;
        case 4:
            valor = 9.00 * quantidade;
            printf("produto: hamburger\n");
            break;
        case 5:
            valor = 10.00 * quantidade;
            printf("produto: cheeseburger\n");
            break;
        case 6:
            valor = 4.50 * quantidade;
            printf("produto: refrigerante\n");
            break;
        default:
            printf("codigo invalido\n");
            return 1;
    }
    
    printf("valor a pagar: R$ %.2f\n", valor);
    
    return 0;
}
