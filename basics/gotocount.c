#include <stdio.h>

int main() {
    int count = 0;
    double number, sum = 0.0, average;

    printf("Enter numbers (negative number to stop):\n");

    while (1) {
        scanf("%lf", &number);

        if (number < 0) {  
            // Stop on negative number
            break;
        }

        sum += number;
        count++;
    }

    if (count > 0) {
        average = sum / count;
        printf("Sum = %.2lf\n", sum);
        printf("Average = %.2lf\n", average);
    } else {
        printf("No positive numbers were entered.\n");
    }

    return 0;
}
