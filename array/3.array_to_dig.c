
#include <stdio.h>
int main(){
    int dig[100],dig2[100],n,i,num=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("digits = ");
        scanf("%d",&dig[i]);  //[1,2,3]
    }
    for(i=0;i<n;i++){
        num=num*10+dig[i];
    }
    num=num+1;
    int temp = num, count = 0;
    while (temp > 0) {
    count++;
    temp /= 10;
    }

   for(i=count-1;i>=0;i--){
        dig2[i]=num%10;
        num=num/10;
    }
    

    for(i=0;i<count;i++){
        printf("%d",dig2[i]);
    }


return 0;
}