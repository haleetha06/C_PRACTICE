#include <stdio.h>

int main() {
    int rows = 3;
    int num = 1;

    for(int i = 0; i < rows; i++) {
        // Print leading spaces
        for(int s = rows - i; s > 0; s--)
            printf(" ");

        // Print numbers with spaces
        for(int j = 1; j <= 2*i; j++) {
            printf("%d", num++);
            if(j < 2*i) // Add space between numbers
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}
