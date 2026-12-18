#include <stdio.h>
int a = 100;
int add(int a, int b)
{
    int result = a + b;
    return result;
}

int main()
{
    int a = 3;
    int x = add(a, 4);
    printf("a = %d, x = %d\n", a, x);
}