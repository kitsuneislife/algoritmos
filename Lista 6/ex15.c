#include <stdio.h>

// Soma elementos de matriz 5x5
int main() {
    int a[5][5], i, j, soma = 0;
    for(i = 0; i < 5; i++) {
        for(j = 0; j < 5; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
            soma += a[i][j];
        }
    }
    printf("soma: %d\n", soma);
    return 0;
}
