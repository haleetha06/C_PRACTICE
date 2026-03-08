// Parity Special Array Check 
//CH.SC.U4CSE24157 
#include <stdio.h> 
 
int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int n, nums[100], isSpecial = 1; 
    printf("Enter number of elements: "); 
    scanf("%d", &n); 
    printf("Enter elements: "); 
    for(int i = 0; i < n; i++) scanf("%d", &nums[i]); 
    for(int i=0;i<n-1;i++){
        if((nums[i]%2 == nums[i+1]%2)){
            isSpecial=0;
            break;
        }

    }
    printf("%s\n",isSpecial?"true":"false");

    return 0;

}
