#include<stdio.h>
int main(){
    int arr[5][5]={
    {8,3,9,0,10},
    {3,5,17,1,1},
    {2,8,6,23,1},
    {15,7,3,2,9},
    {6,14,2,6,0}
};

int i,j,sum=0;

//display

for(i=0;i<5;i++){
    printf("\n");
    for(j=0;j<5;j++){
        printf("%d\t",arr[i][j]);
    }
}
printf("\n\n");

//sum of row

for(i=0;i<5;i++){
    for(j=0;j<5;j++){
        sum=sum+arr[i][j];
    }
    printf("SUM OF ROW %d : %d\n",i+1,sum);
    sum=0;
}
printf("\n");
// sum ofcolumn

for(j=0;j<5;j++){
    for(i=0;i<5;i++){
        sum=sum+arr[i][j];
    }
    printf("SUM OF COL %d : %d\n",j+1,sum);
    sum=0;
}

return 0;

}