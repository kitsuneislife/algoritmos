#include <stdio.h>

// Preenche vetor alternando valores de dois vetores
int main() {
    int v1[20], v2[20], v3[20], i;
    for(i = 0; i < 20; i++) {
        printf("v1[%d]: ", i+1);
        scanf("%d", &v1[i]);
    }
    for(i = 0; i < 20; i++) {
        printf("v2[%d]: ", i+1);
        scanf("%d", &v2[i]);
    }
    for(i = 0; i < 20; i++) {
        if(i % 2 == 0) v3[i] = v1[i];
        else v3[i] = v2[i];
    }
    for(i = 0; i < 20; i++) {
        printf("%d ", v3[i]);
    }
    printf("\n");
    return 0;
}
