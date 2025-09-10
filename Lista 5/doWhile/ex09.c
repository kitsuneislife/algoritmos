#include <stdio.h>
#include <stdlib.h>

int main() {
    int numero, i = 1;

    printf("quer a tabuada de qual numero?: ");
    scanf("%d", &numero);

    printf("\n--- tabuada do %d ---\n", numero);
    do {
        printf("%d x %d = %d\n", numero, i, numero * i);
        i++;
    } while (i <= 10);

    return 0;
}
