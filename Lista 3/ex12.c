#include <stdio.h>

int main() {
    float x, y, z;
    
    printf("digite o primeiro lado: ");
    scanf("%f", &x);
    
    printf("digite o segundo lado: ");
    scanf("%f", &y);
    
    printf("digite o terceiro lado: ");
    scanf("%f", &z);
    
    if(x < y + z && y < x + z && z < x + y) {
        if(x == y && y == z) {
            printf("triangulo equilatero\n");
        } else if(x == y || y == z || x == z) {
            printf("triangulo isosceles\n");
        } else {
            printf("triangulo escaleno\n");
        }
    } else {
        printf("nao forma um triangulo\n");
    }
    
    return 0;
}
