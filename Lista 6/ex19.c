#include <stdio.h>

// Menor elemento da diagonal secundária da matriz 6x6
int main() {
    int a[6][6], i, menor;
    for(i = 0; i < 6; i++) {
        for(int j = 0; j < 6; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
    menor = a[0][5];
    for(i = 0; i < 6; i++) {
        if(a[i][5-i] < menor) menor = a[i][5-i];
    }
    printf("menor diagonal secundaria: %d\n", menor);
    return 0;
}
