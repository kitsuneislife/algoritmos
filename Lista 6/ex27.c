#include <stdio.h>

// Soma elementos acima da diagonal principal
int main() {
    int a[10][10], i, j, soma = 0;
    for(i = 0; i < 10; i++) {
        for(j = 0; j < 10; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0; i < 10; i++) {
        for(j = i+1; j < 10; j++) {
            soma += a[i][j];
        }
    }
    printf("soma acima diagonal principal: %d\n", soma);
    return 0;
}
