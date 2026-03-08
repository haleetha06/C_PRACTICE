#include<stdio.h>
int main(){
    int n=10,first=0,second=1,fibbo=0,i;
    printf("%d %d",first,second);
    for(i=0;i<n;i++){
        fibbo=first+second;
        printf("%d ",fibbo);
        first=second;
        second=fibbo;     
        
    }
    
return 0;
}
