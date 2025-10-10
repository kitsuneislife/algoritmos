#include <stdio.h>

// Realiza trocas em matriz 10x10
int main() {
    int a[10][10], i, j, temp;
    for(i = 0; i < 10; i++) {
        for(j = 0; j < 10; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
    for(j = 0; j < 10; j++) {
        temp = a[1][j];
        a[1][j] = a[7][j];
        a[7][j] = temp;
    }
    for(i = 0; i < 10; i++) {
        temp = a[i][3];
        a[i][3] = a[i][9];
        a[i][9] = temp;
    }
    for(i = 0; i < 10; i++) {
        temp = a[i][i];
        a[i][i] = a[i][9-i];
        a[i][9-i] = temp;
    }
    for(j = 0; j < 10; j++) {
        temp = a[4][j];
        a[4][j] = a[j][9];
        a[j][9] = temp;
    }
    for(i = 0; i < 10; i++) {
        for(j = 0; j < 10; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
