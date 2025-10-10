#include <stdio.h>

// Preenche vetor com 10 ímpares
int main() {
    int v[10];
    int i, impar = 1;
    for(i = 0; i < 10; i++) {
        v[i] = impar;
        impar += 2;
    }
    for(i = 0; i < 10; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
    return 0;
}
