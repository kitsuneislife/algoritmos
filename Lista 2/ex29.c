#include <stdio.h>

int main() {
    float preco;
    
    printf("digite o preco do produto: ");
    scanf("%f", &preco);
    
    float preco_com_desconto = preco * 0.9;
    
    printf("o novo preco com desconto e: R$ %.2f\n", preco_com_desconto);
    
    return 0;
}
