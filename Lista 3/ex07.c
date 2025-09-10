#include <stdio.h>

int main() {
    float altura;
    char sexo;
    
    printf("digite a altura em metros: ");
    scanf("%f", &altura);
    printf("digite o sexo (m/f): ");
    scanf(" %c", &sexo);
    
    float peso_ideal;
    
    if(sexo == 'm' || sexo == 'M') {
        peso_ideal = (72.7 * altura) - 58;
        printf("peso ideal: %.2f kg\n", peso_ideal);
    } else if(sexo == 'f' || sexo == 'F') {
        peso_ideal = (62.1 * altura) - 44.7;
        printf("peso ideal: %.2f kg\n", peso_ideal);
    } else {
        printf("sexo invalido\n");
    }
    
    return 0;
}
