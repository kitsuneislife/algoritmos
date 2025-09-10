#include <stdio.h>

int main() {
    int frangos;
    float chip = 4.00;
    float anel_alimento = 3.50;
    
    printf("digite o numero de frangos: ");
    scanf("%d", &frangos);
    
    float custo_total = (frangos * chip) + (frangos * 2 * anel_alimento);
    
    printf("custo total: R$ %.2f\n", custo_total);
    
    return 0;
}
