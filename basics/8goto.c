//CH.SC.U4CSE24157
#include <stdio.h>

int main(){
    printf("CH.SC.U4CSE24157\n");
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    if(n%2==0){
        goto Even;
    }
    else{
        goto Odd;
    }
    Even:
    printf("The number is even");
    return 0;

    Odd:
    printf("The number is odd");
    return 0;
}