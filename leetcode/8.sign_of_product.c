#include<stdio.h>

int main(){
   int arr[] = {-1,-2,-3,-4,3,2,1};
   int product=1,result;
   for(int i=0;i<7;i++){
    product*=arr[i];  
   }
   if(product<0){
    result=-1;
   }
   else if(product==0){
    result=0;
   }
   else{
    result=1;
   }
   printf("product=%d,result=%d",product,result);
   return 0;
}