#include <stdio.h>

int main() {
    int dia, mes;
    
    printf("digite o dia: ");
    scanf("%d", &dia);
    
    printf("digite o mes: ");
    scanf("%d", &mes);
    
    int dias_passados = ((mes - 1) * 30) + dia;
    
    printf("dias passados desde o inicio do ano: %d\n", dias_passados);
    
    return 0;
}
