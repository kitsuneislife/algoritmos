#include <stdio.h>

int main() {
    float salario_fixo, valor_vendas;
    
    printf("digite o salario fixo: ");
    scanf("%f", &salario_fixo);
    
    printf("digite o valor das vendas: ");
    scanf("%f", &valor_vendas);
    
    float comissao = valor_vendas * 0.04;
    float salario_final = salario_fixo + comissao;
    
    printf("comissao: R$ %.2f\n", comissao);
    printf("salario final: R$ %.2f\n", salario_final);
    
    return 0;
}
