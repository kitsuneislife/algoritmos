#include <stdio.h>

int main() {
    float metros;
    
    printf("Digite o valor em metros: ");
    scanf("%f", &metros);
    
    float centimetros = metros * 100;
    
    printf("%.2f metros equivalem a %.2f centímetros\n", metros, centimetros);
    
    return 0;
}
