#include <stdio.h>

// Multiplica elementos de vetor por 2
int main() {
    int a[8], b[8];
    int i;
    for(i = 0; i < 8; i++) {
        printf("a[%d]: ", i+1);
        scanf("%d", &a[i]);
        b[i] = a[i] * 2;
    }
    for(i = 0; i < 8; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");
    return 0;
}
