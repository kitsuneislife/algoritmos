#include <stdio.h>

int main() {
    int dias;
    
    printf("digite o numero de dias sem acidentes: ");
    scanf("%d", &dias);
    
    int anos = dias / 365;
    int meses = (dias % 365) / 30;
    int dias_restantes = (dias % 365) % 30;
    
    printf("tempo sem acidentes: %d anos, %d meses e %d dias\n", anos, meses, dias_restantes);
    
    return 0;
}
