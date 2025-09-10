#include <stdio.h>

int main() {
    float base_maior, base_menor, altura;
    
    printf("digite a base maior do trapezio: ");
    scanf("%f", &base_maior);
    
    printf("digite a base menor do trapezio: ");
    scanf("%f", &base_menor);
    
    printf("digite a altura do trapezio: ");
    scanf("%f", &altura);
    
    float area = ((base_maior + base_menor) * altura) / 2;
    
    printf("a area do trapezio e: %.2f\n", area);
    
    return 0;
}
