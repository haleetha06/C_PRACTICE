#include<stdio.h>
int main(){
    int arr[]={4,1,2,1,2};
    int n=5,unique=0;
    for(int i=0;i<n;i++){
        unique^=arr[i];
    }
    printf("%d",unique);
    return 0;

}