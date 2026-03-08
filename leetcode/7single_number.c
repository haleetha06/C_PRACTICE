#include<stdio.h>

int main(){
    int arr[]={1,2,1,2,3,4,4},unique=1;

    for(int i=0;i<7;i++){
        unique^=arr[i];
    }

    printf("%d",unique);
    return 0;
}