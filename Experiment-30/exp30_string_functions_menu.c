#include <stdio.h>
#include <string.h>

// Portable reverse helper: uses strrev() on Windows/MinGW, fallback on Linux/macOS
void reverseString(char *s) {
#ifdef _WIN32
    strrev(s);
#else
    size_t len = strlen(s);
    for (size_t i = 0; i < len / 2; i++) {
        char temp = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = temp;
    }
#endif
}

int main(void) {
    char str1[100], str2[100], temp[200];
    int choice;

    printf("Enter first string : ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';

    do {
        printf("\n===== STRING OPERATIONS MENU =====\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Copy (strcpy)\n");
        printf("3. String Concatenation (strcat)\n");
        printf("4. String Comparison (strcmp)\n");
        printf("5. String Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                printf("Length of \"%s\" = %zu\n", str2, strlen(str2));
                break;

            case 2:
                strcpy(temp, str1);
                printf("Copied string (temp = str1): \"%s\"\n", temp);
                break;

            case 3:
                strcpy(temp, str1);
                strcat(temp, " ");
                strcat(temp, str2);
                printf("Concatenated string: \"%s\"\n", temp);
                break;

            case 4: {
                int cmp = strcmp(str1, str2);
                if (cmp == 0) {
                    printf("Both strings are equal.\n");
                } else if (cmp < 0) {
                    printf("\"%s\" is lexicographically smaller than \"%s\".\n", str1, str2);
                } else {
                    printf("\"%s\" is lexicographically greater than \"%s\".\n", str1, str2);
                }
                break;
            }

            case 5:
                strcpy(temp, str1);
                reverseString(temp);
                printf("Reversed first string: \"%s\"\n", temp);
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Please select 1 to 6.\n");
                break;
        }
    } while (choice != 6);

    return 0;
}
