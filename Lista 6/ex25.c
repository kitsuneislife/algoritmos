#include <stdio.h>

// Multiplica cada linha pelo elemento da diagonal principal
int main() {
    int a[6][6], i, j;
    for(i = 0; i < 6; i++) {
        for(j = 0; j < 6; j++) {
            printf("a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0; i < 6; i++) {
        int diag = a[i][i];
        for(j = 0; j < 6; j++) {
            a[i][j] *= diag;
        }
    }
    for(i = 0; i < 6; i++) {
        for(j = 0; j < 6; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
