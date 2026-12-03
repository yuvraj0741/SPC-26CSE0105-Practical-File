#include <stdio.h>

int main(void) {
    int num, temp, digits = 0, sum = 0;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    // Count number of digits using a for loop
    if (num == 0) {
        digits = 1;
    } else {
        for (temp = num; temp != 0; temp /= 10) {
            digits++;
        }
    }

    // Compute sum of each digit raised to the power 'digits'
    for (temp = num; temp != 0; temp /= 10) {
        int digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
    }

    if (sum == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
