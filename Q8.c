#include <stdio.h>
int main() {
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Before: a = %d\n", a);
    a += 10;
    printf("After a += 10: a = %d\n", a);
    return 0;
}
