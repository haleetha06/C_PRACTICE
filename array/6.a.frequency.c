#include <stdio.h>

int main() {
    int arr[] = {4, 5, 3, 2, 5, 4, 3, 5, 1, 4, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[n];
    int count;

    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }
        count = 1;

        for (int j = i + 1; j < n; j++) {
            if (visited[j] == 1) {
                continue;
            }

            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }
        printf("star %d occurs %d times\n", arr[i], count);
    }
    return 0;
}
