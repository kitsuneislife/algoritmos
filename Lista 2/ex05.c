#include <stdio.h>

// Calcula quantos litros de gasolina pode comprar
int main() {
    float preco_litro, valor_pagamento;
    
    printf("digite o preco do litro da gasolina: ");
    scanf("%f", &preco_litro);
    
    printf("digite o valor do pagamento: ");
    scanf("%f", &valor_pagamento);
    
    float litros = valor_pagamento / preco_litro;
    
    printf("voce conseguiu colocar %.2f litros de gasolina\n", litros);
    
    return 0;
}
