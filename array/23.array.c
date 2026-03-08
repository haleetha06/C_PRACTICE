#include <stdio.h>

int main(){
    int size,i;
    printf("enter size of array:");
    scanf("%d",&size);
    int arr[size];
    for(i=0;i<size;i++){
        printf("enter element of arr[%d] : ",i);
        scanf("%d",&arr[i]);
    }
    //display

    printf("the array is:\n");
    printf("[");

    for(i=0;i<size;i++){
        printf("%d",arr[i]);
        if(i<size-1){
            printf(", ");
        }
    }
    printf("]");
}