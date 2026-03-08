#include<stdio.h>
int main(){
    int n=5,i,fact=1;
    if(n==1 || n==0){
        fact=1;
        return 0;
    }
    for(i=1;i<=n;i++){
        fact=fact*i;
        printf("%d ",fact);
    }
    return 0;
}