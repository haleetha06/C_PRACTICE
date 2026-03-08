#include <stdio.h>
#include <math.h>
int main(){
    int range;
    printf("enter range:");
    scanf("%d",&range);
    if(range<=1){
      printf("there is no prime");
    }
    for(int i=2;i<=range;i++){
        int isPrime=1;
        for(int j=2;j<=sqrt(i);j++){  

             if(i%j==0){
                isPrime=0;
                break;
            }
            
        }
        if(isPrime){
            printf("%d",i);
        }
    }
    return 0;
}

/*sqrt(i) is fast 
            
eg:Let’s take i = 36:

√36 = 6

Factors are: 2 × 18, 3 × 12, 4 × 9, 6 × 6

We only need to check up to 6 

anything beyond 6 would already have been checked in reverse.*/

