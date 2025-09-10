#include <stdio.h>

int main() {
    int ano_nascimento, ano_atual;
    
    printf("digite o ano de nascimento: ");
    scanf("%d", &ano_nascimento);
    
    printf("digite o ano atual: ");
    scanf("%d", &ano_atual);
    
    int idade_anos = ano_atual - ano_nascimento;
    int idade_meses = idade_anos * 12;
    int idade_dias = idade_anos * 365;
    int idade_semanas = idade_dias / 7;
    
    printf("idade em anos: %d\n", idade_anos);
    printf("idade em meses: %d\n", idade_meses);
    printf("idade em dias: %d\n", idade_dias);
    printf("idade em semanas: %d\n", idade_semanas);
    
    return 0;
}
