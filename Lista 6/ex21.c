#include <stdio.h>

// Produto matricial de A(4x6) e B(6x4)
int main() {
    int a[4][6], b[6][4], c[4][4], i, j, k;
    for(i = 0; i < 4; i++) {
        for(j = 0; j < 6; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0; i < 6; i++) {
        for(j = 0; j < 4; j++) {
            printf("b[%d][%d]: ", i+1, j+1);
            scanf("%d", &b[i][j]);
        }
    }
    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            c[i][j] = 0;
            for(k = 0; k < 6; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    for(i = 0; i < 4; i++) {
        for(j = 0; j < 4; j++) {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
    return 0;
}
