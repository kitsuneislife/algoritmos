#include <stdio.h>

// Calcula média ponderada de três notas
int main() {
    float nota1, nota2, nota3;
    
    printf("digite a primeira nota: ");
    scanf("%f", &nota1);
    
    printf("digite a segunda nota: ");
    scanf("%f", &nota2);
    
    printf("digite a terceira nota: ");
    scanf("%f", &nota3);
    
    float media = (nota1 * 1 + nota2 * 2 + nota3 * 3) / 6;
    
    printf("media ponderada: %.2f\n", media);
    
    return 0;
}
