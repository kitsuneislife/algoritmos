#include <stdio.h>

int main() {
    float sua_altura, sua_sombra, sombra_predio;
    
    printf("digite sua altura: ");
    scanf("%f", &sua_altura);
    
    printf("digite o comprimento da sua sombra: ");
    scanf("%f", &sua_sombra);
    
    printf("digite o comprimento da sombra do predio: ");
    scanf("%f", &sombra_predio);
    
    float altura_predio = (sombra_predio * sua_altura) / sua_sombra;
    
    printf("a altura do predio e: %.2f metros\n", altura_predio);
    
    return 0;
}
