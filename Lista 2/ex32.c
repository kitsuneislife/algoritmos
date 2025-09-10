#include <stdio.h>

int main() {
    float peso_kg;
    
    printf("digite o peso em quilos: ");
    scanf("%f", &peso_kg);
    
    float peso_g = peso_kg * 1000;
    
    printf("%.2f kg equivalem a %.0f gramas\n", peso_kg, peso_g);
    
    return 0;
}
