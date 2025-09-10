#include <stdio.h>

int main() {
    int codigo;
    float salario;
    
    printf("digite o salario atual: ");
    scanf("%f", &salario);
    
    printf("digite o codigo do cargo (101, 102, 103 ou outro): ");
    scanf("%d", &codigo);
    
    float percentual;
    
    switch(codigo) {
        case 101:
            percentual = 0.10;
            printf("cargo: gerente\n");
            break;
        case 102:
            percentual = 0.20;
            printf("cargo: engenheiro\n");
            break;
        case 103:
            percentual = 0.30;
            printf("cargo: tecnico\n");
            break;
        default:
            percentual = 0.40;
            printf("cargo: outro\n");
    }
    
    float novo_salario = salario * (1 + percentual);
    float diferenca = novo_salario - salario;
    
    printf("salario antigo: R$ %.2f\n", salario);
    printf("novo salario: R$ %.2f\n", novo_salario);
    printf("diferenca: R$ %.2f\n", diferenca);
    
    return 0;
}
