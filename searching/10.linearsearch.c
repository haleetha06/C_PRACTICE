#include <stdio.h>


int search(int arr[], int size, int x) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == x) {
            return i;  
        }
    }
    return -1;  
}

int main() {
    int arr[] = {1, 2, 3, 4};
    int size = 4;
    int x = 2;

    int result = search(arr, size, x);

    if (result != -1) {
        printf("Element %d found at index %d\n", x, result);
    } else {
        printf("Element %d not found\n", x);
    }

    return 0;
}
