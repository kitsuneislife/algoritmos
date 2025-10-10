#include <stdio.h>

// Calcula a área de um terreno
int main() {
    float largura, comprimento;
    
    printf("digite a largura do terreno: ");
    scanf("%f", &largura);
    
    printf("digite o comprimento do terreno: ");
    scanf("%f", &comprimento);
    
    float area = largura * comprimento;
    
    printf("a area do terreno e: %.2f metros quadrados\n", area);
    
    return 0;
}
