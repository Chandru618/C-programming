#include <stdio.h>
int main() {
    float salary, increment;
    printf("Enter current salary: ");
    scanf("%f", &salary);
    printf("Enter increment percentage: ");
    scanf("%f", &increment);
    salary += salary * increment / 100;
    printf("New Salary = %.2f\n", salary);
    return 0;
}