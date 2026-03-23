#include <stdio.h>

int main(){

    int n;

    printf("Digite o valor que deseja saber se eh par ou impar: \n");
    
    if (scanf("%d", &n) != 1){
        printf("Erro: voce digitou um charactere.\n");
        return 1;
    }


    if (n % 2 == 0)
    {
        printf("PAR\n");
    } else {
        printf("IMPAR\n");
    }
    

    return 0;
}