#include<stdio.h>

int main(){
    int arr[]={1,2,3,2,5};
    int size=sizeof(arr)/sizeof(arr[0]);
    int allUnique = 1;

    for(int i=0; i<size && allUnique; i++){
        for(int j=i+1; j<size && allUnique; j++){
            if(arr[i] == arr[j]){
                allUnique = 0;
            }
        }
    }

    printf("%s\n", allUnique ? "true" : "false");
    return 0;
} 