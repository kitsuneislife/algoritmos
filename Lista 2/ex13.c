#include <stdio.h>

int main() {
    int numero;
    
    printf("digite um numero de tres digitos: ");
    scanf("%d", &numero);
    
    int centena = numero / 100;
    int dezena = (numero % 100) / 10;
    int unidade = numero % 10;
    
    printf("centena = %d\n", centena);
    printf("dezena = %d\n", dezena);
    printf("unidade = %d\n", unidade);
    
    return 0;
}
