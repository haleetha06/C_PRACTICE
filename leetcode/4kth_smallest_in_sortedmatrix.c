// ‘K’th Smallest Element in a Matrix (Non-Square)
// CH.SC.U4CSE24157
#include <stdio.h>

int main() {
    printf("CH.SC.U4CSE24157\n");

    int n, m, k, data[100], swapped;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &n, &m);

    printf("Enter matrix elements row-wise: ");
    for (int i = 0; i < n * m; i++)
        scanf("%d", &data[i]);

    printf("Enter k: ");
    scanf("%d", &k);

    // Sorting using selection sort / bubble sort variant
    for (int i = 0; i < n * m; i++) {
        swapped = 0;
        for (int j = i + 1; j < n * m; j++) {
            if (data[i] > data[j]) {
                int t = data[i];
                data[i] = data[j];
                data[j] = t;
                swapped = 1;
            }
        }
        if (swapped == 0)
            break;  // early exit if already sorted
    }

    printf("%d\n", data[k - 1]);  // kth smallest element
    return 0;
}
