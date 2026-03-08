#include<stdio.h>
int main(){
    int arr[5]={15,2,3,4,5};
    int (*ptr)[5];
    ptr=&arr;
    printf("%d",*ptr);
}