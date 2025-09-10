#include <stdio.h>

int main() {
    float lado;
    
    printf("digite o lado do quadrado: ");
    scanf("%f", &lado);
    
    float area = lado * lado;
    
    printf("a area do quadrado e: %.2f\n", area);
    
    return 0;
}
