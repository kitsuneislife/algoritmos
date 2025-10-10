#include <stdio.h>

// Conta pares, ímpares, >50 e <7 em vetor
int main() {
    int v[20];
    int i, pares = 0, impares = 0, maior50 = 0, menor7 = 0;
    for(i = 0; i < 20; i++) {
        printf("v[%d]: ", i+1);
        scanf("%d", &v[i]);
        if(v[i] % 2 == 0) pares++;
        else impares++;
        if(v[i] > 50) maior50++;
        if(v[i] < 7) menor7++;
    }
    printf("pares: %d\n", pares);
    printf("impares: %d\n", impares);
    printf("maiores que 50: %d\n", maior50);
    printf("menores que 7: %d\n", menor7);
    return 0;
}
