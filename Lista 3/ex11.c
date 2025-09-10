#include <stdio.h>

int main() {
    int nivel;
    float horas_aula;
    
    printf("digite o nivel do professor (1/2/3): ");
    scanf("%d", &nivel);
    
    printf("digite a quantidade de horas/aula por semana: ");
    scanf("%f", &horas_aula);
    
    float valor_hora;
    
    switch(nivel) {
        case 1:
            valor_hora = 12.00;
            break;
        case 2:
            valor_hora = 17.00;
            break;
        case 3:
            valor_hora = 25.00;
            break;
        default:
            printf("nivel invalido\n");
            return 1;
    }
    
    float salario = valor_hora * horas_aula * 4.5;
    printf("salario: R$ %.2f\n", salario);
    
    return 0;
}
