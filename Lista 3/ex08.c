#include <stdio.h>

int main() {
    float preco;
    char condicao;
    
    printf("digite o preco do produto: ");
    scanf("%f", &preco);
    
    printf("digite a condicao de pagamento (a/b/c/d): ");
    scanf(" %c", &condicao);
    
    float valor_final;
    
    switch(condicao) {
        case 'a':
            valor_final = preco * 0.9;
            printf("valor a pagar: R$ %.2f\n", valor_final);
            break;
        case 'b':
            valor_final = preco * 0.85;
            printf("valor a pagar: R$ %.2f\n", valor_final);
            break;
        case 'c':
            valor_final = preco;
            printf("valor a pagar: 2x de R$ %.2f\n", valor_final/2);
            break;
        case 'd':
            valor_final = preco * 1.1;
            printf("valor a pagar: 2x de R$ %.2f\n", valor_final/2);
            break;
        default:
            printf("condicao invalida\n");
    }
    
    return 0;
}
