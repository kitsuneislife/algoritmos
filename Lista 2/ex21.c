#include <stdio.h>

int main() {
    int latas, garrafas_600, garrafas_2l;
    
    printf("digite a quantidade de latas (350ml): ");
    scanf("%d", &latas);
    
    printf("digite a quantidade de garrafas de 600ml: ");
    scanf("%d", &garrafas_600);
    
    printf("digite a quantidade de garrafas de 2l: ");
    scanf("%d", &garrafas_2l);
    
    float total_litros = (latas * 0.35) + (garrafas_600 * 0.6) + (garrafas_2l * 2.0);
    
    printf("total de litros comprados: %.2f\n", total_litros);
    
    return 0;
}
