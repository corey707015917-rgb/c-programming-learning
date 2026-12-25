#include <stdio.h>
int main(void)
{
    int a, b, c;
    int sum;
    float average;
    printf("Enter three integers: ");
    if (scanf("%d %d %d", &a, &b, &c) != 3) {
        printf("Invalid input. Please enter three integers.\n");
        return 1; // Exit with an error code
    }
    sum = a + b + c;
    average = sum / 3.0;
    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    if (average >= 60.0) {
        printf("PASS\n");
    } else {
        printf("TRY AGAIN\n");
    }
}
