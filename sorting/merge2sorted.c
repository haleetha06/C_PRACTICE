#include <stdio.h>

int main() {
    int a1[] = {10, 25, 90};
    int a2[] = {9, 16, 22, 26, 100};
    int n1 = sizeof(a1) / sizeof(a1[0]);
    int n2 = sizeof(a2) / sizeof(a2[0]);
    int n3 = n1 + n2;
    int a3[n3];
    
    int i = 0, j = 0, k = 0;
    
    // Merge until one of the arrays is fully traversed
    while (i < n1 && j < n2) {
        if (a1[i] <= a2[j]) {
            a3[k] = a1[i];
            i++;
        } else {
            a3[k] = a2[j];
            j++;
        }
        k++;
    }
    
    // Copy remaining elements from a1, if any
    while (i < n1) {
        a3[k] = a1[i];
        i++;
        k++;
    }
    
    // Copy remaining elements from a2, if any
    while (j < n2) {
        a3[k] = a2[j];
        j++;
        k++;
    }
    
    // Print the merged sorted array
    printf("Merged sorted array: ");
    for (int idx = 0; idx < n3; idx++) {
        printf("%d ", a3[idx]);
    }
    printf("\n");
    
    return 0;
}