#include <stdio.h>

// Calcula ferraduras necessárias para cavalos
int main() {
    int cavalos;
    
    printf("digite a quantidade de cavalos: ");
    scanf("%d", &cavalos);
    
    int ferraduras = cavalos * 4;
    
    printf("serao necessarias %d ferraduras\n", ferraduras);
    
    return 0;
}
