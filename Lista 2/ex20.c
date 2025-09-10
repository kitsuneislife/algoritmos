#include <stdio.h>

int main() {
    int blusas;
    float novelos_total;
    
    printf("digite a quantidade de blusas produzidas: ");
    scanf("%d", &blusas);
    
    printf("digite a quantidade total de novelos gastos: ");
    scanf("%f", &novelos_total);
    
    float novelos_por_blusa = novelos_total / blusas;
    
    printf("sao gastos %.2f novelos por blusa\n", novelos_por_blusa);
    
    return 0;
}
