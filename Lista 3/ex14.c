#include <stdio.h>

int main() {
    int ano;
    float valor;
    
    printf("digite o ano do carro: ");
    scanf("%d", &ano);
    
    printf("digite o valor de tabela: ");
    scanf("%f", &valor);
    
    float taxa;
    
    if(ano < 1990) {
        taxa = valor * 0.01;
    } else {
        taxa = valor * 0.015;
    }
    
    printf("imposto a ser pago: R$ %.2f\n", taxa);
    
    return 0;
}
