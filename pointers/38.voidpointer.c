#include<stdio.h>

void main(){
    int a=10;
    void *vp;
    int * ptr;
    ptr=&a;
    vp=ptr;
    printf("%d\n",*(int *)vp);
    printf("%d\n",*ptr);
}