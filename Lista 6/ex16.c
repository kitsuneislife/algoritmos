#include <stdio.h>

// Soma diagonal principal da matriz 6x6
int main() {
    int a[6][6], i, soma = 0;
    for(i = 0; i < 6; i++) {
        for(int j = 0; j < 6; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
            if(i == j) soma += a[i][j];
        }
    }
    printf("soma diagonal principal: %d\n", soma);
    return 0;
}
