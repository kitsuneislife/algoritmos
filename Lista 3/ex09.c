#include <stdio.h>

int main() {
    int id;
    float nota1, nota2, nota3;
    
    printf("digite o numero de identificacao: ");
    scanf("%d", &id);
    
    printf("digite a primeira nota: ");
    scanf("%f", &nota1);
    
    printf("digite a segunda nota: ");
    scanf("%f", &nota2);
    
    printf("digite a terceira nota: ");
    scanf("%f", &nota3);
    
    float media = (nota1 + nota2 + nota3) / 3;
    
    printf("aluno: %d\n", id);
    printf("media: %.2f\n", media);
    
    if(media >= 7.0) {
        printf("situacao: aprovado direto\n");
    } else if(media >= 4.0) {
        printf("situacao: em recuperacao\n");
    } else {
        printf("situacao: reprovado por nota\n");
    }
    
    return 0;
}
