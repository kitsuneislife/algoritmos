#include <stdio.h>
#include <stdlib.h>

int main() {
    int qtd_alunos, contador = 0;
    float nota1, nota2, media;

    printf("quantos alunos na turma?: ");
    scanf("%d", &qtd_alunos);

    if (qtd_alunos > 0) {
        do {
            printf("\n--- aluno %d ---\n", contador + 1);
            printf("digite a primeira nota: ");
            scanf("%f", &nota1);
            printf("digite a segunda nota: ");
            scanf("%f", &nota2);

            media = (nota1 + nota2) / 2;

            if (media >= 6) {
                printf("media %.2f: aprovado!\n", media);
            } else {
                printf("media %.2f: reprovado.\n", media);
            }
            contador++;
        } while (contador < qtd_alunos);
    }

    return 0;
}
