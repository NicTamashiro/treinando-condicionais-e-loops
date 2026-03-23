#include <stdio.h>

int main(){

    float base, altura, area;

    printf("Insira a medida da base: \n");
    scanf("%f", &base);
    printf("Insira a medida da altura: \n");
    scanf("%f", &altura);

    area = base*altura/2;

    printf("Area = %.2f\n", area);

    return 0;
}