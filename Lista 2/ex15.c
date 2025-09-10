#include <stdio.h>

int main() {
    float valor_total;
    
    printf("digite o valor total da conta: ");
    scanf("%f", &valor_total);
    
    float valor_carlos = (int)(valor_total / 3);
    float valor_andre = (int)(valor_total / 3);
    float valor_felipe = valor_total - valor_carlos - valor_andre;
    
    printf("carlos deve pagar: R$ %.2f\n", valor_carlos);
    printf("andre deve pagar: R$ %.2f\n", valor_andre);
    printf("felipe deve pagar: R$ %.2f\n", valor_felipe);
    
    return 0;
}
