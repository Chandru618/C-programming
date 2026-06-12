#include <stdio.h>
int main() {
    int pin;
    printf("Enter ATM PIN: ");
    scanf("%d", &pin);
    if (pin == 1234)
        printf("PIN Accepted. Access Granted.\n");
    else
        printf("Invalid PIN. Access Denied.\n");
    return 0;
}
