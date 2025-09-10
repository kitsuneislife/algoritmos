#include <stdio.h>

int main() {
    float num1, num2, num3;
    
    printf("digite o primeiro numero: ");
    scanf("%f", &num1);
    
    printf("digite o segundo numero: ");
    scanf("%f", &num2);
    
    printf("digite o terceiro numero: ");
    scanf("%f", &num3);
    
    float multiplicacao = num1 * num2 * num3;
    
    printf("o resultado da multiplicacao e: %.2f\n", multiplicacao);
    
    return 0;
}
