#include<stdio.h>

int pal(int n,int reverse){
    if(n==0){
       return reverse;
    }
    return pal(n/10,reverse*10+n%10);
}

int main(){
    int b,n,reverse;
    scanf("%d",&n);
    for(int i=1;i<n+1;i++){
        b=pal(i,0);
        if(b==i){
            printf("%d",i);
        }
        else{
            continue;
        }
    }

}