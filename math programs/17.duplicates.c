#include<stdio.h>
int main(){
    int arr[]={3,1,2,3};
    int n=4;
    int hasDuplicate = 0; // Flag to check if duplicate exists

    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] == arr[j]){
                hasDuplicate = 1;
                break; // Break inner loop
            }
        }
        if(hasDuplicate) {
            break; // Break outer loop if duplicate found
        }
    }

    if(hasDuplicate){
        printf("true");
    } else {
        printf("false");
    }
    return 0;
}