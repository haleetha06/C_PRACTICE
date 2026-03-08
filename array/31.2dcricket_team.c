//CH.SC.U4CSE24157

#include<stdio.h>

int main(){
    printf("ch.sc.u4cse24157\n");
   
    float match[5][11];
    float total[5], sum, max;
    int i, j;

    // Input marks
    for(i=0; i<5; i++){
        printf("match %d \n",i+1);
        for(j=0; j<11; j++){
            printf("enter score of player %d = ", j+1);
            scanf("%f", &match[i][j]);
        }
    }
   
    printf("\n");

    // Print all score of players match wise
    for(i=0; i<5; i++){
        printf("Match-%d:\n", i+1);
        for(j=0; j<11; j++){
            printf("Score-%d: %.2f\n", j+1, match[i][j]);
        }
        printf("\n");
    }

    //Display total scores of each match..
    for(i=0; i<5; i++){
        sum = 0;
        for(j=0; j<11; j++){
            sum += match[i][j];
        }
        total[i] = sum;
        printf("Total score of match %d : %.2f\n", i+1, total[i]);
    }

    //  highest total score..
    max = total[0];
    int max_index = 0;
    for(i=1; i<5; i++){
        if(total[i] > max){
            max = total[i];
            max_index = i;
        }
    }

    printf("Match %d had the highest total score: %.2f\n", max_index + 1, max);

    return 0;
}