//CH.SC.U4CSE24157

#include<stdio.h>

int main(){
    printf("ch.sc.u4cse24157\n");
   
    float sports[6][4];
    float total[6], sum, max;
    int i, j;

    // Input marks
    for(i=0; i<6; i++){
        printf("player %d \n",i+1);
        for(j=0; j<4; j++){
            printf("game %d = ", j+1);
            scanf("%f", &sports[i][j]);
        }
    }
   
    printf("\n");

    printf("Display\n");
    for(i=0; i<6; i++){
        printf("player-%d:\n", i+1);
        for(j=0; j<4; j++){
            printf("game-%d: %.2f\n", j+1, sports[i][j]);
        }
        printf("\n");
    }

    //Display total score of each player
    for(i=0; i<6; i++){
        sum = 0;
        for(j=0; j<4; j++){
            sum += sports[i][j];
        }
        total[i] = sum;
        printf("Total score of player %d : %.2f\n", i+1, total[i]);
    }

    //  highest total score
    max = total[0];
    int max_index = 0;
    for(i=1; i<6; i++){
        if(total[i] > max){
            max = total[i];
            max_index = i;
        }
    }

    printf("player %d had the highest total score: %.2f\n", max_index + 1, max);

    return 0;
}