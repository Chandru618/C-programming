#include<stdio.h>
int main()
{
    float marks,income;
    printf("Enter marks:");
    scanf("%d",&marks);
    printf("Enter  income:");
    scanf("%d",&income);
    if (marks>=85 &&income<=40000)
        printf("Eligible for full scholarship\n");
    if (marks>=70 &&income<=60000);
        printf("Eligible for partial scholarship\n");
    else printf("Not eligible for scholarship\n");
    return 0;
}

