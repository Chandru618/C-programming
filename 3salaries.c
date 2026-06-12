#include <stdio.h>
int main() {
    float s1, s2, s3;
    printf("Enter three salaries: ");
    scanf("%f %f %f", &s1, &s2, &s3);
    printf("s1 > s2: %d\n", s1 > s2);
    printf("s1 < s3: %d\n", s1 < s3);
    printf("s2 >= s3: %d\n", s2 >= s3);
    printf("s1 == s2: %d\n", s1 == s2);
    printf("s1 != s3: %d\n", s1 != s3);
    return 0;
}
