// Number of Subsequences That Satisfy the Given Sum Condition
// CH.SC.U4CSE24157
#include <stdio.h>
#include <stdlib.h>

int pow2(int n) {
    int res = 1;
    while(n--) res *= 2;
    return res;
}

int main() {
    printf("CH.SC.U4CSE24157\n");
    int n, target;
    int nums[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for(int i = 0; i < n; i++) scanf("%d", &nums[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    // -----------------------------
    // Bubble Sort in ascending order
    // -----------------------------
    for(int i = 0; i < n-1; i++) {
        int swapped=0;
        for(int j = 0; j < n-1-i; j++) {
            if(nums[j] > nums[j+1]) {
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
                swapped=1;
            }
        }
        if(!swapped){
            break;
        }
    }

    // Two-pointer method
    int left = 0, right = n-1;
    int ans = 0;
    while(left <= right) {
        if(nums[left] + nums[right] <= target) {
            ans += pow2(right - left);
            left++;
        } else {
            right--;
        }
    }

    printf("%d\n", ans);
    return 0;
}
