#include <stdio.h>

int main() {
    float salario = 1200.00;
    float conta1 = 200.00;
    float conta2 = 120.00;
    
    float multa1 = conta1 * 0.02;
    float multa2 = conta2 * 0.02;
    
    float total_contas = (conta1 + multa1) + (conta2 + multa2);
    float resto = salario - total_contas;
    
    printf("restara do salario: R$ %.2f\n", resto);
    
    return 0;
}
