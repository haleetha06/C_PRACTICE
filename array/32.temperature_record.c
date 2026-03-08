//CH.SC.U4CSE24157

#include<stdio.h>

int main(){
    printf("ch.sc.u4cse24157\n");
   
    float temp_record[7][3];
    float average[7], sum, max;
    int i, j;

    // Input marks
    for(i=0; i<7; i++){
        printf("day %d \n",i+1);
        for(j=0; j<3; j++){
            printf("enter temp %d = ", j+1);
            scanf("%f", &temp_record[i][j]);
        }
    }
   
    printf("\n");

    // Print 
    for(i=0; i<7; i++){
        printf("day-%d:\n", i+1);
        for(j=0; j<3; j++){
            printf("(temp1:morning,temp2:afternoon,temp3:evening)\ntemp-%d: %.2f\n", j+1, temp_record[i][j]);
        }
        printf("\n");
    }

    //Display average temperature of each day..
    for(i=0; i<7; i++){
        sum = 0;
        for(j=0; j<3; j++){
            sum += temp_record[i][j];
        }
        average[i] = sum/3;
        printf("average  temperature on day  %d : %.2f\n", i+1, average[i]);
    }

    //  day with highest average temperature..
    max = average[0];
    int max_index = 0;
    for(i=1; i<7; i++){
        if(average[i] > max){
            max = average[i];
            max_index = i;
        }
    }

    printf("Day %d had the highest average temperature: %.2f\n", max_index + 1, max);

    return 0;
}