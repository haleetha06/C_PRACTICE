#include<stdio.h>
int main(){
    int n,x,sum=0,i;
    printf("enter number of terms: ");
    scanf("%d",&n);
    printf("enter x: ");
    scanf("%d",&x);
    for(i=0;i<n;i++){
        sum=sum+x*(2*i+1);
    }
    printf("%d",sum);
    return 0;
}