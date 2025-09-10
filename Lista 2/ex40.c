#include <stdio.h>
#include <math.h>

int main() {
    float cateto1, cateto2;
    
    printf("digite o valor do primeiro cateto: ");
    scanf("%f", &cateto1);
    
    printf("digite o valor do segundo cateto: ");
    scanf("%f", &cateto2);
    
    float hipotenusa = sqrt(pow(cateto1, 2) + pow(cateto2, 2));
    
    printf("o valor da hipotenusa e: %.2f\n", hipotenusa);
    
    return 0;
}
