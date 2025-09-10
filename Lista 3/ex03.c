#include <stdio.h>

int main() {
    int a, b, resultado;
    
    printf("digite o valor de a: ");
    scanf("%d", &a);
    
    printf("digite o valor de b: ");
    scanf("%d", &b);
    
    if(a == b) {
        resultado = a + b;
    } else {
        resultado = a * b;
    }
    
    printf("resultado: %d\n", resultado);
    
    return 0;
}
