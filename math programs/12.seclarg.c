#include <stdio.h>
#include <limits.h>

int main() {
    int arr[] = {10,12,12,16,4,8};
    int n = sizeof(arr)/sizeof(arr[0]);

    int max = INT_MIN, max2 = INT_MIN;
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max2 = max;
            max = arr[i];
        } else if (arr[i] > max2 && arr[i] != max) {
            max2 = arr[i];
        }
    }

    if (max2 == INT_MIN) {
        printf("No second largest (all equal or single element)\n");
    } else {
        printf("Largest = %d\nSecond largest = %d\n", max, max2);
    }
    return 0;
}
