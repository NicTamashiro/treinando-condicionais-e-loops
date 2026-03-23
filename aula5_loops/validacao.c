#include <stdio.h>

int main(){ 

    int i, j, k;
    i = 0;
    j = ++i;
    k = i++;
    printf("%d %d %d", i, j, k);

    return 0;
}