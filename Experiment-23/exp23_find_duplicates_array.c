#include <stdio.h>

int main(void) {
    int n, arr[100], visited[100] = {0};
    int hasDuplicate = 0;

    printf("Enter number of elements (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) { printf("Invalid number of elements.\n"); return 0; }
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements in the array:\n");
    for (int i = 0; i < n; i++) {
        if (visited[i]) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        if (count > 1) {
            printf("Value %d appears %d times\n", arr[i], count);
            hasDuplicate = 1;
        }
    }

    if (!hasDuplicate) {
        printf("No duplicates found.\n");
    }

    return 0;
}
