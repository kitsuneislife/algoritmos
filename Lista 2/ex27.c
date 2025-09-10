#include <stdio.h>

int main() {
    float num1, num2;
    
    printf("digite o primeiro numero: ");
    scanf("%f", &num1);
    
    printf("digite o segundo numero: ");
    scanf("%f", &num2);
    
    float divisao = num1 / num2;
    
    printf("o resultado da divisao e: %.2f\n", divisao);
    
    return 0;
}
