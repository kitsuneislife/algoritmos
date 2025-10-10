#include <stdio.h>

// Soma elementos de dois vetores
int main() {
    int v1[10], v2[10], v3[10];
    int i;
    for(i = 0; i < 10; i++) {
        printf("v1[%d]: ", i+1);
        scanf("%d", &v1[i]);
    }
    for(i = 0; i < 10; i++) {
        printf("v2[%d]: ", i+1);
        scanf("%d", &v2[i]);
    }
    for(i = 0; i < 10; i++) {
        v3[i] = v1[i] + v2[i];
    }
    for(i = 0; i < 10; i++) {
        printf("%d ", v3[i]);
    }
    printf("\n");
    return 0;
}
