#include <stdio.h>

int main(){

    int n, num = 1, linhas, col;

    scanf("%d", &n);

    linhas = 1;
    while (num <= n)
    {
        for (col = 0; col < linhas; col++)
        {
            if (num > n) break;
            printf("%d\t", num);
            num++;
        }
        printf("\n");
        linhas++;
    }
    
    

    return 0;
}