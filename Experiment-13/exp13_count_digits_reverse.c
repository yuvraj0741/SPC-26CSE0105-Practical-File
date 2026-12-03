#include <stdio.h>

int main(void) {
    long long num, temp, reversed = 0;
    int count = 0;
    int isNegative = 0;

    printf("Enter an integer: ");
    scanf("%lld", &num);

    temp = num;
    if (temp < 0) {
        isNegative = 1;
        temp = -temp;
    }

    if (temp == 0) {
        count = 1;
        reversed = 0;
    } else {
        while (temp > 0) {
            int digit = temp % 10;
            reversed = reversed * 10 + digit;
            count++;
            temp /= 10;
        }
    }

    if (isNegative) {
        reversed = -reversed;
    }

    printf("Number of digits = %d\n", count);
    printf("Reversed number  = %lld\n", reversed);

    return 0;
}
