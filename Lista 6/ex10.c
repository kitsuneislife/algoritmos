#include <stdio.h>

// Conta valores pares em vetor
int main() {
    int v[40], i, pares = 0;
    for(i = 0; i < 40; i++) {
        printf("v[%d]: ", i+1);
        scanf("%d", &v[i]);
        if(v[i] % 2 == 0) pares++;
    }
    printf("pares: %d\n", pares);
    return 0;
}
