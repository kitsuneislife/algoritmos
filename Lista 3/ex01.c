#include <stdio.h>

int main() {
    int a, b;
    
    printf("digite o valor de a: ");
    scanf("%d", &a);
    
    printf("digite o valor de b: ");
    scanf("%d", &b);
    
    if(a > b) {
        printf("o maior valor e: %d\n", a);
    } else if(b > a) {
        printf("o maior valor e: %d\n", b);
    } else {
        printf("os valores sao iguais\n");
    }
    
    return 0;
}
