#include <stdio.h>

int main() {
    float salario;
    
    printf("digite o salario inicial: ");
    scanf("%f", &salario);
    
    float salario_com_aumento = salario * 1.15;
    float salario_final = salario_com_aumento * 0.92;
    
    printf("salario inicial: R$ %.2f\n", salario);
    printf("salario com aumento: R$ %.2f\n", salario_com_aumento);
    printf("salario final: R$ %.2f\n", salario_final);
    
    return 0;
}
