#include <stdio.h>

int main() {
    int m1, m5, m10, m25, m50, m100;
    
    printf("quantidade de moedas de 1 centavo: ");
    scanf("%d", &m1);
    printf("quantidade de moedas de 5 centavos: ");
    scanf("%d", &m5);
    printf("quantidade de moedas de 10 centavos: ");
    scanf("%d", &m10);
    printf("quantidade de moedas de 25 centavos: ");
    scanf("%d", &m25);
    printf("quantidade de moedas de 50 centavos: ");
    scanf("%d", &m50);
    printf("quantidade de moedas de 1 real: ");
    scanf("%d", &m100);
    
    float total = (m1 * 0.01) + (m5 * 0.05) + (m10 * 0.10) + 
                 (m25 * 0.25) + (m50 * 0.50) + (m100 * 1.00);
    
    printf("valor total economizado: R$ %.2f\n", total);
    
    return 0;
}
