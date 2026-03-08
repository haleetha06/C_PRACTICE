#include <stdio.h> 
int main(){ 
printf("CH.SC.U4CSE24157\n\n"); 
int i,arr[5]={10,12,16,4,8},max=arr[0],max2=0; 
for(i=1;i<5;i++){ 
if(arr[i]>max){ 
max2=max;
max=arr[i]; 
} 
else if(arr[i]>max2 && arr[i]!=max){ 
max2=arr[i]; 
}
} 
printf("The first and second largest number in array is %d and %d",max,max2); 
return 0; 
} 