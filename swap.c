#include <stdio.h>

int main()
{
    int a = 20, b = 50, temp;

    printf("Before execution: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;

    printf("After execution: a = %d, b = %d\n", a, b);

    return 0;
}