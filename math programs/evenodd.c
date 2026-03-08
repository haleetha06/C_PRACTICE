#include<stdio.h>
int main(){
    int n=5;
    for(int i=0;i<n;i++){
        i%2==0?printf("%d",i):printf("no");
    }
    return 0;
}
