#include <stdio.h>

// Calcula dias vividos a partir da idade
int main() {
    char nome[50];
    int idade;
    
    printf("digite seu nome: ");
    scanf("%s", nome);
    
    printf("digite sua idade: ");
    scanf("%d", &idade);
    
    int dias = idade * 365;
    
    printf("%s, voce ja viveu %d dias\n", nome, dias);
    
    return 0;
}
