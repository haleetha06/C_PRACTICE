#include<stdio.h>
int main(){
    
    int arr[] = {10, 20, 30, 40, 50, 60};
    int i,temp=0;
    int len=sizeof(arr)/sizeof(arr[0]);
    for(i=0;i<len/2;i++){
       temp=arr[i];
       arr[i]=arr[len-1-i];
       arr[len-1-i]=temp;
    }
    for(i=0;i<len;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}