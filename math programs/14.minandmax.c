#include <stdio.h>
#include <limits.h>

int main() {
    int arr[] = {3, 2, 1, 56, 10000, 167};
    int n = sizeof(arr)/sizeof(arr[0]);

    int max = INT_MIN;     
    int min = INT_MAX;    
    
    for (int i = 0; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i]; 
        }
        if (arr[i] < min) {
            min = arr[i]; 
        }
    }

    if (max == min) {
        printf("All values are equal: %d\n", max);
    } else {
        printf("Maximum = %d\nMinimum = %d\n", max, min);
    }
    
    return 0;
}