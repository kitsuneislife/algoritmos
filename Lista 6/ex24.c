#include <stdio.h>

// Soma elementos das linhas pares da matriz 9x9
int main() {
    int b[9][9], i, j, soma = 0;
    for(i = 0; i < 9; i++) {
        for(j = 0; j < 9; j++) {
            printf("b[%d][%d]: ", i+1, j+1);
            scanf("%d", &b[i][j]);
        }
    }
    for(i = 0; i < 9; i += 2) {
        for(j = 0; j < 9; j++) {
            soma += b[i][j];
        }
    }
    printf("soma linhas pares: %d\n", soma);
    return 0;
}
