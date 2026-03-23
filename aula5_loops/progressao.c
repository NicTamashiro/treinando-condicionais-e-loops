#include <stdio.h>

int main(){

    int primeiro, razao, qtd;

    printf("Digite o primeiro termo: \n");

    if (scanf("%d", &primeiro) != 1)
    {
        printf("Erro: Entrada invalida\n");
        return 1;
    }

    printf("Digite a razao: \n");
    scanf("%d", &razao);
    printf("Quantos elementos deverao ser exibidos: \n");
    scanf("%d", &qtd);

    for(int i = 0; i < qtd; i++){
        printf("%d ", primeiro);
        primeiro+=razao;
    }

    return 0;
}