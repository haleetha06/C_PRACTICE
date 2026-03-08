#include<stdio.h>

void recursion(int arr[],int start,int end){
    if(start>=end){
        return;
    }
    int temp;
    temp=arr[start];
    arr[start]=arr[end];
    arr[end]=temp;
    recursion(arr,start+1,end-1);

}

void display(int arr[],int len){
    for(int i=0;i<len;i++){
        printf("%d ",arr[i]);
    }
}

int main(){
    
    int arr[] = {10, 20, 30, 40, 50, 60};
    int i,temp=0;
    int len=sizeof(arr)/sizeof(arr[0]);
    recursion(arr,0,len-1);
    display(arr,len);
    return 0;
}









