#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define S 5      // Number of strings
#define MAX 100  // Maximum length of a string

// Function for case-insensitive string comparison
int stringCompare(char *a, char *b) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        char aa = tolower(a[i]);
        char bb = tolower(b[i]);

        if (aa != bb) {
            return aa - bb;  // Return difference if characters differ
        }
        i++;
    }
    // If one string is a prefix of the other
    return tolower(a[i]) - tolower(b[i]);
}

int main() {
    char strings[S][MAX];  // Array to store strings
    char temp[MAX];        // Temporary string for swapping

    // Input strings
    for (int i = 0; i < S; i++) {
        printf("Enter string %d: ", i + 1);
        fgets(strings[i], MAX, stdin);
        strings[i][strcspn(strings[i], "\n")] = '\0'; // Remove newline
    }

    // Bubble Sort (case-insensitive)
    int swapped;
    for (int i = 0; i < S - 1; i++) {
        swapped = 0;
        for (int j = 0; j < S - i - 1; j++) {
            if (stringCompare(strings[j], strings[j + 1]) > 0) {
                strcpy(temp, strings[j]);
                strcpy(strings[j], strings[j + 1]);
                strcpy(strings[j + 1], temp);
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break; // No swaps → already sorted
        }
    }

    // Print sorted strings
    printf("\nSorted strings (case-insensitive):\n");
    for (int i = 0; i < S; i++) {
        printf("%s\n", strings[i]);
    }

    return 0;
}
