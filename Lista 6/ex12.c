#include <stdio.h>

// Gera série de Fibonacci em vetor
int main() {
    int v[10], i;
    v[0] = 0;
    v[1] = 1;
    for(i = 2; i < 10; i++) {
        v[i] = v[i-1] + v[i-2];
    }
    for(i = 0; i < 10; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    return 0;
}
