#include <stdio.h>
int main() {
    float s1, s2, s3, s4, s5, total, avg, per;
    printf("Enter marks of 5 subjects: ");
    scanf("%f %f %f %f %f", &s1, &s2, &s3, &s4, &s5);
    total = s1 + s2 + s3 + s4 + s5;
    avg = total / 5;
    per = (total / 500) * 100;
    printf("Total = %.2f\n", total);
    printf("Average = %.2f\n", avg);
    printf("Percentage = %.2f%%\n", per);
    return 0;
}
