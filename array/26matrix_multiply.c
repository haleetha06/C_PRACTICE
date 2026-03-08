#include <stdio.h>
#define R1 2
#define C1 2
#define R2 2
#define C2 3

int main() {
    printf("CH.SC.U4CSE24157\n\n");

    int m1[R1][C1] = { {1, 1}, {2, 2} };
    int m2[R2][C2] = { {1, 1, 1}, {2, 2, 2} };

    if (C1 != R2) {
        printf("Invalid matrix dimensions for multiplication.\n");
        return 1;
    }

    int m3[R1][C2] = {0}; // Initialize to 0

    // Matrix multiplication
    for (int i = 0; i < R1; i++) {
        for (int j = 0; j < C2; j++) {
            for (int k = 0; k < C1; k++) {
                m3[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }

    // Print result
    printf("Resultant Matrix:\n");
    for (int i = 0; i < R1; i++) {
        for (int j = 0; j < C2; j++) {
            printf("%d\t", m3[i][j]);
        }
        printf("\n");
    }

    return 0;
}
