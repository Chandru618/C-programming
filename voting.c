#include <stdio.h>
int main() {
    int age, citizenship;
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Are you a citizen? (1 for Yes, 0 for No): ");
    scanf("%d", &citizenship);
    if (age >= 18 && citizenship == 1)
        printf("Eligible to vote\n");
    else
        printf("Not eligible to vote\n");
    return 0;
}

