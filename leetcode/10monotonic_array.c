#include <stdio.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int n, arr[100]; 
    printf("Enter number of elements: "); 
    scanf("%d", &n); 
    printf("Enter elements: "); 
    for(int i=0;i<n;i++){ 
        scanf("%d",&arr[i]); 
    }
    int increasing=1,decreasing=1;
    for(int i=1;i<n;i++){
        if(arr[i]>arr[i-1]) decreasing=0;

        if(arr[i]<arr[i-1]) increasing=0;
    }
    printf("%s\n",(increasing || decreasing)? "true":"false");
    return 0;
}


/* leetcode

#include <stdio.h>
#include <stdbool.h>

bool isMonotonic(int* nums, int numsSize) {
    bool increasing = true;
    bool decreasing = true;

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] > nums[i - 1])
            decreasing = false;   // not non-increasing
        if (nums[i] < nums[i - 1])
            increasing = false;   // not non-decreasing
    }

    return increasing || decreasing;
}*/