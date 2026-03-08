#include<stdio.h>
#include<math.h>
int main(){
    int n=153,copy,digits=0,last,sum=0;
    copy=n;
    while(copy!=0){
       digits++;
       copy=copy/10;
    }

    copy=n;
    while(copy!=0){
        last=copy%10;
        sum+=(int)round(pow(last,digits));
        copy=copy/10;
    }

    if(sum==n){
        printf("armstrong");
    }
    else{
        printf("not");
    }
}