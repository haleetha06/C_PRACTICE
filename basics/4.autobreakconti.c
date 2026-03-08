//ch.sc.u4cse24157

#include <stdio.h>
int main(){
    printf("ch.sc.u4cse24157\n\n");
    int num;
    int first_num=1;
    printf("enter a number ");
    scanf("%d",&num);
    for(auto int i=0;i<num;i++){
       if(i%5==0){
        continue;
       }
       if(i>50){
        break;
       }
       
       if(i%2==0){
      
       if(!first_num){
        printf(",");
       }
       printf("%d",i);
       first_num=0;
    }
}
return 0;
}