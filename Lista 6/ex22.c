#include <stdio.h>

// Multiplica matriz 6x6 por valor e armazena em vetor
int main() {
    int m[6][6], v[36], a, i, j, k = 0;
    for(i = 0; i < 6; i++) {
        for(j = 0; j < 6; j++) {
            printf("m[%d][%d]: ", i+1, j+1);
            scanf("%d", &m[i][j]);
        }
    }
    printf("a: ");
    scanf("%d", &a);
    for(i = 0; i < 6; i++) {
        for(j = 0; j < 6; j++) {
            v[k++] = m[i][j] * a;
        }
    }
    for(i = 0; i < 36; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    return 0;
}
