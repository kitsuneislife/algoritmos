#include <stdio.h>

int main() {
    float salario_minimo, salario_funcionario;
    
    printf("digite o valor do salario minimo: ");
    scanf("%f", &salario_minimo);
    
    printf("digite o salario do funcionario: ");
    scanf("%f", &salario_funcionario);
    
    float quantidade_salarios = salario_funcionario / salario_minimo;
    
    printf("o funcionario recebe %.2f salarios minimos\n", quantidade_salarios);
    
    return 0;
}
