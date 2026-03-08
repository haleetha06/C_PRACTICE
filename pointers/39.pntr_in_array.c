#include<stdio.h>
void main(){
    int arr[3] = {10,20,30};
    int (*ptr)[3];
    ptr=arr[0];
    printf("%d\n",*ptr);
}