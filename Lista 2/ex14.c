#include <stdio.h>

int main() {
    float raio;
    const float pi = 3.14;
    
    printf("digite o raio da pizza: ");
    scanf("%f", &raio);
    
    float area = pi * raio * raio;
    
    printf("a area da pizza e: %.2f\n", area);
    
    return 0;
}
