#include<stdio.h>
int main(){
    
   int s_i,s_j,i,j;
   printf("enter size of row:");
   scanf("%d",&s_i);
   printf("enter size of column:");
   scanf("%d",&s_j);
   int arr[s_i][s_j];

   printf("enter elements:");

   for(i=0;i<s_i;i++){
    for(j=0;j<s_j;j++){
        scanf("%d",&arr[i][j]);
    }
   }
    //display

   
     
    for(i=0;i<s_i;i++){
        printf("\n");
    for(j=0;j<s_j;j++){
        printf("[");
        printf("%d ",arr[i][j]);
        if(j<s_j-1){
            printf(" ,");
        }
         printf("]");
    }
   }

  

   return 0;



}