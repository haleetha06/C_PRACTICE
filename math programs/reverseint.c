#include<stdio.h>
int main(){
    int n=123,copy,reverse=0;
    copy=n;
    while(copy>0){
        reverse=reverse*10+copy%10;
        copy=copy/10;
    }
    printf("%d",reverse);

}