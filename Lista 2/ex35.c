#include <stdio.h>

int main() {
    float diagonal_maior, diagonal_menor;
    
    printf("digite a diagonal maior do losango: ");
    scanf("%f", &diagonal_maior);
    
    printf("digite a diagonal menor do losango: ");
    scanf("%f", &diagonal_menor);
    
    float area = (diagonal_maior * diagonal_menor) / 2;
    
    printf("a area do losango e: %.2f\n", area);
    
    return 0;
}
