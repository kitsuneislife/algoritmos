#include <stdio.h>

// Busca valor X no vetor
int main() {
    int v[20], x, i, achou = 0;
    for(i = 0; i < 20; i++) {
        printf("v[%d]: ", i+1);
        scanf("%d", &v[i]);
    }
    printf("x: ");
    scanf("%d", &x);
    for(i = 0; i < 20; i++) {
        if(v[i] == x) {
            printf("posicao: %d\n", i+1);
            achou = 1;
            break;
        }
    }
    if(!achou) printf("nao encontrado\n");
    return 0;
}
