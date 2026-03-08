//CH.SC.U4CSE24157

#include<stdio.h>

int main(){
    printf("ch.sc.u4cse24157\n");
   
    float mark[5][3];
    float avg[5], sum, max;
    int i, j;

    // Input marks
    for(i=0; i<5; i++){
        printf("\n");
        for(j=0; j<3; j++){
            printf("enter mark[%d][%d] = ", i, j);
            scanf("%f", &mark[i][j]);
        }
    }
   
    printf("\n");

    // Print marks
    for(i=0; i<5; i++){
        printf("marks of student %d:\n", i+1);
        for(j=0; j<3; j++){
            printf("subject %d: %.2f\t", j+1, mark[i][j]);
        }
        printf("\n");
    }

    // Calculate averages
    for(i=0; i<5; i++){
        sum = 0;
        for(j=0; j<3; j++){
            sum += mark[i][j];
        }
        avg[i] = sum / 3;
        printf("average of student %d : %.2f\n", i+1, avg[i]);
    }

    // Find max average and corresponding student
    max = avg[0];
    int max_index = 0;
    for(i=1; i<5; i++){
        if(avg[i] > max){
            max = avg[i];
            max_index = i;
        }
    }

    printf("The highest overall mark is got by student %d : %.2f\n", max_index + 1, max);

    return 0;
}