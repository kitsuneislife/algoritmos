#include <stdio.h>

// Soma linha 5 e coluna 3 da matriz 7x6
int main() {
    int a[7][6], i, somaLinha5 = 0, somaColuna3 = 0;
    for(i = 0; i < 7; i++) {
        for(int j = 0; j < 6; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
            if(i == 4) somaLinha5 += a[i][j];
            if(j == 2) somaColuna3 += a[i][j];
        }
    }
    printf("soma linha 5: %d\n", somaLinha5);
    printf("soma coluna 3: %d\n", somaColuna3);
    return 0;
}
