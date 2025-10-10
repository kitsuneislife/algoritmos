#include <stdio.h>

// Mostra menor e maior idade e suas posições
int main() {
    int a[10];
    int i, menor, maior, posMenor, posMaior;
    for(i = 0; i < 10; i++) {
        printf("idade[%d]: ", i+1);
        scanf("%d", &a[i]);
    }
    menor = maior = a[0];
    posMenor = posMaior = 0;
    for(i = 1; i < 10; i++) {
        if(a[i] < menor) {
            menor = a[i];
            posMenor = i;
        }
        if(a[i] > maior) {
            maior = a[i];
            posMaior = i;
        }
    }
    printf("menor: %d posicao: %d\n", menor, posMenor+1);
    printf("maior: %d posicao: %d\n", maior, posMaior+1);
    return 0;
}
