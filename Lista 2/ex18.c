#include <stdio.h>

int main() {
    int horas_normais, horas_extras;
    
    printf("digite as horas normais trabalhadas: ");
    scanf("%d", &horas_normais);
    
    printf("digite as horas extras trabalhadas: ");
    scanf("%d", &horas_extras);
    
    float salario_bruto = (horas_normais * 10.0) + (horas_extras * 15.0);
    float salario_liquido = salario_bruto * 0.9;
    
    printf("salario bruto: R$ %.2f\n", salario_bruto);
    printf("salario liquido: R$ %.2f\n", salario_liquido);
    
    return 0;
}
