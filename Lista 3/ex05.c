#include <stdio.h>

int main() {
    int numero;
    
    printf("digite um numero: ");
    scanf("%d", &numero);
    
    if(numero % 2 == 0) {
        printf("resultado: %d\n", numero + 5);
    } else {
        printf("resultado: %d\n", numero + 8);
    }
    
    return 0;
}
