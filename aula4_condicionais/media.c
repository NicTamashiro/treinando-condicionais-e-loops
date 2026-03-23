#include <stdio.h>

int main(){

    float p1, p2, trabalho;

    printf("Insira a nota da sua: P1, P2 e Trabalho: \n");
    scanf("%f %f %f", &p1, &p2, &trabalho);

    float media = (p1 + p2 + trabalho)/3;

    if (media >= 5.0)
    {
        printf("APROVADO!\n");
    } else {
        printf("REPROVADO!\n");
    }
    
    printf("Media: %.2f", media);

    return 0;
}