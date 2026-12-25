#include <stdio.h>
#include <stdlib.h>
//--------------------

int main(void)
{
    char n_str[5];
    int n;

    fgets(n_str, 5, stdin);

    n = atoi(n_str);

    printf("Binary number of %d is %d%d%d%d.\n", n, n >> 3 & 1, n >> 2 & 1, n >> 1 & 1, n & 1);
}