#include <stdio.h>

int main() {
    int quantidade;
    
    printf("digite a quantidade de sanduiches: ");
    scanf("%d", &quantidade);
    
    float queijo = (quantidade * 100.0) / 1000;
    float presunto = (quantidade * 50.0) / 1000;
    float hamburguer = (quantidade * 100.0) / 1000;
    
    printf("sera necessario:\n");
    printf("%.3f kg de queijo\n", queijo);
    printf("%.3f kg de presunto\n", presunto);
    printf("%.3f kg de hamburguer\n", hamburguer);
    
    return 0;
}
