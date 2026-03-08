#include<stdio.h>
int main(){
    int arr[5]={10,20,30,40,50};
    int *p;
    p=arr; //takes the base address
    for(int i=0;i<5;i++){
    printf("element in arra index %d is %d\n",i,*(p+i));
    }
    printf("base address %d\n",p);
}