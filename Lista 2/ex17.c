#include <stdio.h>

int main() {
    float celsius;
    
    printf("digite a temperatura em celsius: ");
    scanf("%f", &celsius);
    
    float fahrenheit = (celsius * 9/5) + 32;
    
    printf("%.1f graus celsius equivalem a %.1f graus fahrenheit\n", celsius, fahrenheit);
    
    return 0;
}
