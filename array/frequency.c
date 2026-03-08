#include<stdio.h>
int main(){
    int arr[]= {4, 5, 3, 2, 5, 4, 3, 5, 1, 4, 2};
    int n=sizeof(arr)/sizeof(arr[0]);
    int count[6]={0};

    for(int i=0;i<n;i++){
        count[arr[i]]++;
    }

    for(int i=1;i<=5;i++){
    printf("%d star%s: %d\n", i, (i > 1) ? "s" : "", count[i]);
    }

    return 0;
    
}