#include <stdio.h>

// Soma elementos de dois vetores em C
int main() {
    int a[10], b[10], c[10];
    int i;
    for(i = 0; i < 10; i++) {
        printf("a[%d]: ", i+1);
        scanf("%d", &a[i]);
    }
    for(i = 0; i < 10; i++) {
        printf("b[%d]: ", i+1);
        scanf("%d", &b[i]);
    }
    for(i = 0; i < 10; i++) {
        c[i] = a[i] + b[i];
    }
    for(i = 0; i < 10; i++) {
        printf("%d ", c[i]);
    }
    printf("\n");
    return 0;
}
