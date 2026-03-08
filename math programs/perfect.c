#include <stdio.h> 
 
int main(){ 
    printf("CH.SC.U4CSE24157\n\n"); 
    int i,j; 
    printf("The perfect numbers between 1 and 500 are:"); 
    for(i=1;i<500;i++){ 
        int sum=0; 
        for(j=1;j<=i/2;j++){ 
            if(i%j==0){ 
                sum+=j; 
            } 
        } 
        if(sum==i){ 
            printf("%d ",i); 
        } 
    } 
    return 0; 
} 
