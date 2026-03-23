#include <stdio.h>

int main(){

    int n;
    int qtd = 0;

    printf("Digite o valor para saber de 1 ate (o valor que voce digitar) os divisies por 5: \n");
    scanf("%d", &n);

    for(int i = 5; i<=n; i+=5){
        printf("%d\n", i);
        qtd+=1;
    }
    printf("Quantidade de divisores por 5 de 1 ate %d: %d\n", n, qtd);

    return 0;
}