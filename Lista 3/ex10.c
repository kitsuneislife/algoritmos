#include <stdio.h>

int main() {
    int num1, num2;
    
    printf("digite o primeiro numero: ");
    scanf("%d", &num1);
    
    printf("digite o segundo numero: ");
    scanf("%d", &num2);
    
    if(num1 > num2) {
        printf("diferenca: %d\n", num1 - num2);
    } else {
        printf("diferenca: %d\n", num2 - num1);
    }
    
    return 0;
}
