// Max Consecutive Ones 
//CH.SC.U4CSE24157 
#include <stdio.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int n, arr[100], maxCount = 0, count = 0; 
    printf("Enter number of elements: "); 
    scanf("%d", &n); 
    printf("Enter elements (0s and 1s): "); 
    for(int i=0; i<n; i++) { 
        scanf("%d", &arr[i]); 
        if(arr[i]==1){
            count++;
            if(count>maxCount){
                maxCount=count;
            }
        }
        else{
            count=0;
        }
    }
    printf("max_cons_one is %d\n",maxCount);
    return 0;
}