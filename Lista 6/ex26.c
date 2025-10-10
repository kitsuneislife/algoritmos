#include <stdio.h>

// Calcula média dos elementos abaixo da diagonal principal
int main() {
    int a[12][12], i, j, soma = 0, cont = 0;
    for(i = 0; i < 12; i++) {
        for(j = 0; j < 12; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 1; i < 12; i++) {
        for(j = 0; j < i; j++) {
            soma += a[i][j];
            cont++;
        }
    }
    if(cont > 0) printf("media: %.2f\n", (float)soma/cont);
    else printf("media: 0\n");
    return 0;
}
