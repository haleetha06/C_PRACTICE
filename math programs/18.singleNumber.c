#include<stdio.h>
int main(){
    int arr[]={4,1,2,1,2};
    int n=5;
    int hasDuplicate = 0; 

    for(int i=0; i<n; i++){
        hasDuplicate = 0; 
        for(int j=0; j<n; j++){
            if(arr[i] == arr[j]){
                hasDuplicate++;
                 
            }
        }
        if(hasDuplicate==1) {
           printf("%d",arr[i]);
           return 0;
        }

    }
    
}
