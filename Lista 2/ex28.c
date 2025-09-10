#include <stdio.h>

int main() {
    float nota1, nota2;
    
    printf("digite a primeira nota: ");
    scanf("%f", &nota1);
    
    printf("digite a segunda nota: ");
    scanf("%f", &nota2);
    
    float media = (nota1 * 2 + nota2 * 3) / 5;
    
    printf("a media ponderada e: %.2f\n", media);
    
    return 0;
}
