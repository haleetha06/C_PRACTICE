#include <stdio.h>

int main() {
    printf("CH.SC.U4CSE24157\n\n");

    int m, n;
    printf("Enter the number of rows of the matrix: ");
    scanf("%d", &m);
    printf("Enter the number of columns of the matrix: ");
    scanf("%d", &n);

    int a[m][n], b[m + 1][n + 1];

    // Input matrix
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    // Fill the new matrix b
    for (int i = 0; i < m + 1; i++) {
        for (int j = 0; j < n + 1; j++) {

            if (i < m && j < n) {           // Copy original elements
                b[i][j] = a[i][j];
            } 
            else if (i == m && j < n) {     // Last row: column sums
                int sum = 0;
                for (int k = 0; k < m; k++) {
                    sum += a[k][j];
                }
                b[i][j] = sum;
            } 
            else if (j == n && i < m) {     // Last column: row sums
                int sum = 0;
                for (int k = 0; k < n; k++) {
                    sum += a[i][k];
                }
                b[i][j] = sum;
            } 
            else {                          // Bottom-right: total sum
                int sum = 0;
                for (int k = 0; k < m; k++) {
                    for (int l = 0; l < n; l++) {
                        sum += a[k][l];
                    }
                }
                b[i][j] = sum;
            }
        }
    }

    // Print the result matrix
    printf("The result matrix is:\n");
    for (int i = 0; i < m + 1; i++) {
        for (int j = 0; j < n + 1; j++) {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }

    return 0;
}
