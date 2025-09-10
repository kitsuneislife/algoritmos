#include <stdio.h>

int main() {
    float saldo_medio;
    
    printf("digite o saldo medio: ");
    scanf("%f", &saldo_medio);
    
    float credito = 0;
    
    if(saldo_medio > 600) {
        credito = saldo_medio * 0.40;
    } else if(saldo_medio > 400) {
        credito = saldo_medio * 0.30;
    } else if(saldo_medio > 200) {
        credito = saldo_medio * 0.20;
    }
    
    printf("saldo medio: R$ %.2f\n", saldo_medio);
    printf("valor do credito: R$ %.2f\n", credito);
    
    return 0;
}
