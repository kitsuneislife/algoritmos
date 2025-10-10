#include <stdio.h>

// Calcula total arrecadado e valor para poupança
int main() {
    int paes, broas;
    
    printf("digite a quantidade de paes vendidos: ");
    scanf("%d", &paes);
    
    printf("digite a quantidade de broas vendidas: ");
    scanf("%d", &broas);
    
    float total = (paes * 0.12) + (broas * 1.50);
    float poupanca = total * 0.10;
    
    printf("total arrecadado: R$ %.2f\n", total);
    printf("valor a guardar na poupanca: R$ %.2f\n", poupanca);
    
    return 0;
}
