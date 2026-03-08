// Boats to Save People 
//CH.SC.U4CSE24157 
#include <stdio.h> 
#include <stdlib.h> 
 

int main() { 
    printf("CH.SC.U4CSE24157\n"); 
    int n; 
    printf("Enter number of people: "); 
    scanf("%d", &n); 
    int arr[100]; 
    printf("Enter weights: "); 
    for(int i=0; i<n; i++) scanf("%d", &arr[i]); 
    int limit; 
    printf("Enter boat weight limit: "); 
    scanf("%d", &limit); 
    for(int i = 0; i < n-1; i++) {
        int swapped=0;
        for(int j = 0; j < n-1-i; j++) {
            if(arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped=1;
            }
        }
        if(!swapped){
            break;
        }
    }
 
    int boats = 0; 
    int left = 0, right = n - 1; 
 
    while(left <= right) { 
        if(left != right && arr[left] + arr[right] <= limit) {
            left++;  
        }
        else{
        right--; 
        boats++; 
        }
        
    } 
    printf("%d\n", boats); 
    return 0; 
}