//CH.SC.U4CSE24157

#include<stdio.h>

int main(){
    printf("ch.sc.u4cse24157\n");
   
    float library[5][4];
    float total[5], sum, max;
    int i, j;

    // Input marks
    for(i=0; i<5; i++){
        printf("shelf %d \n",i+1);
        for(j=0; j<4; j++){
            printf("Book %d = ", j+1);
            scanf("%f", &library[i][j]);
        }
    }
   
    printf("\n");

    printf("Display\n");
    for(i=0; i<5; i++){
        printf("Shelf-%d:\n", i+1);
        for(j=0; j<4; j++){
            printf("Book-%d: %.2f\n", j+1, library[i][j]);
        }
        printf("\n");
    }

    //Display total books in each shelf
    for(i=0; i<5; i++){
        sum = 0;
        for(j=0; j<4; j++){
            sum += library[i][j];
        }
        total[i] = sum;
        printf("Total books in shelf %d : %.2f\n", i+1, total[i]);
    }

    //  highest total score
    max = total[0];
    int max_index = 0;
    for(i=1; i<5; i++){
        if(total[i] > max){
            max = total[i];
            max_index = i;
        }
    }

    printf("Shelf %d had the maximum number of books : %.2f\n", max_index + 1, max);

    return 0;
}