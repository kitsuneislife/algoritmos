#include <stdio.h>

// Calcula valor do prato por quilo
int main() {
    float peso;
    float preco_quilo = 12.00;
    
    printf("digite o peso do prato em quilos: ");
    scanf("%f", &peso);
    
    float valor = peso * preco_quilo;
    
    printf("valor a pagar: R$ %.2f\n", valor);
    
    return 0;
}
