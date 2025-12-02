#include <stdio.h>

void adjust_point(int *n)
{
    if (*n < 0)
    {
        *n = 0;
    }
    else if (*n > 100)
    {
        *n = 100;
    }
}

int main(void)
{
    int a = 99;
    int b = 5;
    int c = -1;
    int d = 101;
    adjust_point(&a);
    adjust_point(&b);
    adjust_point(&c);
    adjust_point(&d);
    printf("a: %d\n", a);
    printf("b: %d\n", b);
    printf("c: %d\n", c);
    printf("d: %d\n", d);
    return 0;
}