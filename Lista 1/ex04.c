#include <stdio.h>
#define PI 3.14159

int main() {
    float raio;
    
    printf("digite o raio do circulo: ");
    scanf("%f", &raio);
    
    float area = PI * raio * raio;
    
    printf("a area do circulo e: %.2f\n", area);
    
    return 0;
}
