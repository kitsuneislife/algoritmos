#include <stdio.h>

int main() {
    int a, b, c, temp;
    
    printf("digite o primeiro valor: ");
    scanf("%d", &a);
    printf("digite o segundo valor: ");
    scanf("%d", &b);
    printf("digite o terceiro valor: ");
    scanf("%d", &c);
    
    if(a < b) {
        temp = a;
        a = b;
        b = temp;
    }
    if(b < c) {
        temp = b;
        b = c;
        c = temp;
    }
    if(a < b) {
        temp = a;
        a = b;
        b = temp;
    }
    
    printf("valores em ordem decrescente: %d, %d, %d\n", a, b, c);
    
    return 0;
}
