#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    int (*p)[5];
    p=&arr; 
    for(int i=0;i<5;i++){
    printf("element in arra index %d is %d\n",i,*(*p+i));
    }
    printf("base address %d\n",*(*p));
}