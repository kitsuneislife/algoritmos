#include <stdio.h>

int main() {
    int numero;
    
    printf("digite um numero: ");
    scanf("%d", &numero);
    
    if(numero > 0) {
        printf("o dobro e: %d\n", numero * 2);
    } else {
        printf("o triplo e: %d\n", numero * 3);
    }
    
    return 0;
}
