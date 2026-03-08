//CH.SC.U4CSE24157
#include <stdio.h>

void main(){
    printf("CH.SC.U4CSE24157\n");
    int n=20;
    for (int i=0;i<=20;i++){
        if (i==7)
        continue;
        if (i==9)
        break;
        else{
            printf("%d\n",i);
        }
    }
}

