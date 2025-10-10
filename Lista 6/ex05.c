#include <stdio.h>

// Soma, quantidade e média de elementos do vetor
int main() {
    int a[10];
    int i, soma = 0, iguais15 = 0, somaSup15 = 0, contSup15 = 0;
    for(i = 0; i < 10; i++) {
        printf("a[%d]: ", i+1);
        scanf("%d", &a[i]);
        if(a[i] < 15) soma += a[i];
        if(a[i] == 15) iguais15++;
        if(a[i] > 15) {
            somaSup15 += a[i];
            contSup15++;
        }
    }
    printf("soma inferiores a 15: %d\n", soma);
    printf("quantidade iguais a 15: %d\n", iguais15);
    if(contSup15 > 0) printf("media superiores a 15: %.2f\n", (float)somaSup15/contSup15);
    else printf("media superiores a 15: 0\n");
    return 0;
}
