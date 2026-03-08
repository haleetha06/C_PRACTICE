#include<stdio.h>
int main(){
    int arr[]={0,1,1,2,2,3,3,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    int count=1;
    for(int i=0;i<n-1;i++){
        if(arr[i]==arr[i+1]){
            count++;
        }
        else{
            printf("star %d occurs %d times\n",arr[i],count);
            count=1;
        }

    }

    printf("star %d occurs %d times\n",arr[n-1],count);
    return 0;
}