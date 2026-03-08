#include <stdio.h> 
int main(){ 
printf("CH.SC.U4CSE24157\n\n"); 
int i,j,var=0; 
for(i=0;i<4;i++){ 
for(j=0;j<i+1;j++){ 
var=var+1;
printf("%d",var);
} 
printf("\n"); 
} 
return 0; 
} 