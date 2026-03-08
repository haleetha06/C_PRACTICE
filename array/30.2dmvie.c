//CH.SC.U4CSE24157

#include<stdio.h>

int main(){
    printf("ch.sc.u4cse24157\n");
   
    float mvie[3][4];
    float avg[3], sum, max;
    int i, j;

    // Input ratings
    for(i=0; i<3; i++){
        printf("\n");
        for(j=0; j<4; j++){
            printf("enter rating[%d][%d] = ", i, j);
            scanf("%f", &mvie[i][j]);
        }
    }
   
    printf("\n");

    // Print 
    for(i=0; i<3; i++){
        printf("movie %d:\n", i+1);
        for(j=0; j<4; j++){
            printf("rating of viewer %d: %.2f\t", j+1, mvie[i][j]);
        }
        printf("\n");
    }

    // Calculate averages
    for(i=0; i<3; i++){
        sum = 0;
        for(j=0; j<4; j++){
            sum += mvie[i][j];
        }
        avg[i] = sum / 3;
        printf("average rating for mvie  %d : %.2f\n", i+1, avg[i]);
    }

    // Find max average 
    max = avg[0];
    int max_index = 0;
    for(i=1; i<3; i++){
        if(avg[i] > max){
            max = avg[i];
            max_index = i;
        }
    }

    printf("Movie with the highest average rating is (movie %d) : %.2f\n", max_index + 1, max);

    return 0;
}