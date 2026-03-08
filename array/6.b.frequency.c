#include<stdio.h>
int main(){
    int arr[] = {4, 5,0, 3, 2,0, 5, 4, 3, 5, 1, 4, 2,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    int count[6]={0};
    for(int i=0;i<n;i++){
         count[arr[i]]++;
    }

    for(int i=0;i<=5;i++){
        printf("star %d occurs %d times\n",i,count[i]);
    }

    return 0;

}