#include <stdio.h>

int main() {
    float peso;
    
    printf("digite o peso da pessoa: ");
    scanf("%f", &peso);
    
    float peso_engordar = peso * 1.15;
    float peso_emagrecer = peso * 0.80;
    
    printf("se engordar 15%%: %.2f kg\n", peso_engordar);
    printf("se emagrecer 20%%: %.2f kg\n", peso_emagrecer);
    
    return 0;
}
