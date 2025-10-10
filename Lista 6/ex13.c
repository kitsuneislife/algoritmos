#include <stdio.h>

// Junta partes de três vetores em um
int main() {
    int v1[9], v2[9], v3[9], v[9], i;
    for(i = 0; i < 9; i++) {
        printf("v1[%d]: ", i+1);
        scanf("%d", &v1[i]);
    }
    for(i = 0; i < 9; i++) {
        printf("v2[%d]: ", i+1);
        scanf("%d", &v2[i]);
    }
    for(i = 0; i < 9; i++) {
        printf("v3[%d]: ", i+1);
        scanf("%d", &v3[i]);
    }
    for(i = 0; i < 3; i++) v[i] = v1[i];
    for(i = 3; i < 6; i++) v[i] = v2[i];
    for(i = 6; i < 9; i++) v[i] = v3[i];
    for(i = 0; i < 9; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}
