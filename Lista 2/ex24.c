#include <stdio.h>

int main() {
    float litros_refresco;
    
    printf("digite quantos litros de refresco deseja fazer: ");
    scanf("%f", &litros_refresco);
    
    float agua = (litros_refresco * 8) / 10;
    float suco = (litros_refresco * 2) / 10;
    
    printf("voce precisara de:\n");
    printf("%.2f litros de agua\n", agua);
    printf("%.2f litros de suco de maracuja\n", suco);
    
    return 0;
}
