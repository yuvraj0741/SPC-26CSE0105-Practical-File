#include <stdio.h>

int main(void) {
    int n;
    long long sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }

    printf("Sum of even numbers from 1 to %d = %lld\n", n, sum);
    return 0;
}
