#include <stdio.h>

int main(){

    int idade;

    printf("Insira sua idade: \n");
    scanf("%d", &idade);

    if (idade >= 18)
    {
        printf("Pode tirar habilitacao\n");
    } else {
        printf("Nao pode tirar habilitacao\n");
    }
    

    return 0;
}