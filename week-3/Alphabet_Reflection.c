#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char num_str[20];
    int num, i, c;

    fgets(num_str, 20, stdin);
    num = atoi(num_str);

    for (i = 0; i < num; i++)
    {
        c = 97 + i;
        printf("%c ", c);
    }
    return 0;
}