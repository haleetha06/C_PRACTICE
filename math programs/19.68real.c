#include <stdio.h>

int main() {
    int n, i, j, isDuplicate;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int arr[n], unique[n];
    int uniqueCount = 0;

    // Input student IDs
    printf("Enter student IDs:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Process to remove duplicates (keep first occurrence)
    for(i = 0; i < n; i++) {
        isDuplicate = 0;
        // Check if arr[i] already exists in unique array
        for(j = 0; j < uniqueCount; j++) {
            if(arr[i] == unique[j]) {
                isDuplicate = 1;
                break;
            }
        }
        if(!isDuplicate) {
            unique[uniqueCount] = arr[i];
            uniqueCount++;
        }
    }

    // Print unique student IDs
    printf("Unique student IDs:\n");
    for(i = 0; i < uniqueCount; i++)
        printf("%d ", unique[i]);
    printf("\n");

    return 0;
}
