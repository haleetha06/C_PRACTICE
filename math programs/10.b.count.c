#include <stdio.h>

int search(int arr[], int size, int x) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            count++;    
        }
    }
    return count;
}

int main() {
    int arr[] = {1, 2, 2, 2, 2, 3, 4};
    int size = 7;
    int x = 2;

    int count = search(arr, size, x);

    if (count > 0) {
        printf("Element %d appears %d times\n", x, count);
    } else {
        printf("Element %d not found\n", x);
    }

    return 0;
}