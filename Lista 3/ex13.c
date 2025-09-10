#include <stdio.h>

int main() {
    int valor;
    
    printf("digite o valor em reais: ");
    scanf("%d", &valor);
    
    int notas100 = valor / 100;
    valor = valor % 100;
    
    int notas50 = valor / 50;
    valor = valor % 50;
    
    int notas10 = valor / 10;
    valor = valor % 10;
    
    int notas5 = valor / 5;
    valor = valor % 5;
    
    int notas1 = valor;
    
    printf("notas de 100: %d\n", notas100);
    printf("notas de 50: %d\n", notas50);
    printf("notas de 10: %d\n", notas10);
    printf("notas de 5: %d\n", notas5);
    printf("notas de 1: %d\n", notas1);
    
    return 0;
}
