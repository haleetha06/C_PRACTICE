#include <stdio.h>
#include <limits.h>

int main() {
    int arr[] = {10, 12, 16, 4, 8};
    int n = sizeof(arr)/sizeof(arr[0]);

    int max = INT_MIN, max2 = INT_MIN, max3 = INT_MIN;
    
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max3 = max2;
            max2 = max;
            max = arr[i];
        } else if (arr[i] > max2 && arr[i] != max) {
            max3 = max2;
            max2 = arr[i];
        } else if (arr[i] > max3 && arr[i] != max && arr[i] != max2) {
            max3 = arr[i];
        }
    }

    // Handle output for edge cases
    if (max2 == INT_MIN) {
        printf("No second largest (all equal or single element)\n");
    } else if (max3 == INT_MIN) {
        printf("Largest = %d\nSecond largest = %d\nNo third largest\n", max, max2);
    } else {
        printf("Largest = %d\nSecond largest = %d\nThird largest = %d\n", max, max2, max3);
    }
    
    return 0;
}