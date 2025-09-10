#include <stdio.h>
#define PI 3.14159

int main() {
    float raio, altura;
    
    printf("digite o raio da caixa d'agua: ");
    scanf("%f", &raio);
    
    printf("digite a altura da caixa d'agua: ");
    scanf("%f", &altura);
    
    float volume = PI * raio * raio * altura;
    
    printf("o volume da caixa d'agua e: %.2f metros cubicos\n", volume);
    
    return 0;
}
