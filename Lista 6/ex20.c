#include <stdio.h>

// Divide matriz 8x8 pelo maior da diagonal principal
int main() {
    int a[8][8], b[8][8], i, j, maior;
    for(i = 0; i < 8; i++) {
        for(j = 0; j < 8; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
    maior = a[0][0];
    for(i = 0; i < 8; i++) {
        if(a[i][i] > maior) maior = a[i][i];
    }
    for(i = 0; i < 8; i++) {
        for(j = 0; j < 8; j++) {
            b[i][j] = a[i][j] / (float)maior;
        }
    }
    for(i = 0; i < 8; i++) {
        for(j = 0; j < 8; j++) {
            printf("%.2f ", (float)b[i][j]);
        }
        printf("\n");
    }
    return 0;
}
