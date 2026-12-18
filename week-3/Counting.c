#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char num_str[20];
    int num, i;

    fgets(num_str, 20, stdin);
    num = atoi(num_str);

    for (i = num; i >= 0 ; i--)
    {
        printf("%d\n", i);
    }

    return 0;
}