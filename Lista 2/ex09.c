#include <stdio.h>

// Calcula valor total arrecadado com camisetas
int main() {
    int pequenas, medias, grandes;
    
    printf("digite a quantidade de camisetas pequenas: ");
    scanf("%d", &pequenas);
    
    printf("digite a quantidade de camisetas medias: ");
    scanf("%d", &medias);
    
    printf("digite a quantidade de camisetas grandes: ");
    scanf("%d", &grandes);
    
    float total = (pequenas * 10) + (medias * 12) + (grandes * 15);
    
    printf("valor total arrecadado: R$ %.2f\n", total);
    
    return 0;
}
