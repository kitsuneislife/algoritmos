#include <stdio.h>

// Troca 8 primeiros valores pelos 8 últimos
int main() {
    int v[16], i, temp;
    for(i = 0; i < 16; i++) {
        printf("v[%d]: ", i+1);
        scanf("%d", &v[i]);
    }
    for(i = 0; i < 8; i++) {
        temp = v[i];
        v[i] = v[i+8];
        v[i+8] = temp;
    }
    for(i = 0; i < 16; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    return 0;
}
