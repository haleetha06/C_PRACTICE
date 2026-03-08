#include<stdio.h>
int main(){
    int n,i;
    printf("Enteer:");
    scanf("%d",&n);
    int vote[n];
    for(i=0;i<n;i++){
        printf("%d:",i+1);
        scanf("%d",&vote[i]);
    }
    int count[5]={0};
    for(i=0;i<n;i++){
        count[vote[i]]++;
    }
    for(i=0;i<5;i++){
        printf("%d has %d votes\n",i,count[i]);
    }
    
    return 0;
}