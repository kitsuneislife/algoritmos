#include <stdio.h>
#include <math.h>

int main() {
    float x1, y1, x2, y2;
    
    printf("digite x do primeiro ponto: ");
    scanf("%f", &x1);
    printf("digite y do primeiro ponto: ");
    scanf("%f", &y1);
    
    printf("digite x do segundo ponto: ");
    scanf("%f", &x2);
    printf("digite y do segundo ponto: ");
    scanf("%f", &y2);
    
    float distancia = sqrt(pow(x2-x1, 2) + pow(y2-y1, 2));
    
    printf("a distancia entre os pontos e: %.2f\n", distancia);
    
    return 0;
}
