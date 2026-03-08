#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student s[3] = { {"A",1,90},{"B",2,95},{"C",3,85} };
    struct Student *ptr[3];

    for(int i=0;i<3;i++) ptr[i]=&s[i];

    // Bubble sort using pointers
    for(int i=0;i<2;i++){
        for(int j=0;j<2-i;j++){
            if(ptr[j]->marks < ptr[j+1]->marks){
                struct Student *temp = ptr[j];
                ptr[j] = ptr[j+1];
                ptr[j+1] = temp;
            }
        }
    }

    for(int i=0;i<3;i++){
        printf("%s %d %.2f\n", ptr[i]->name, ptr[i]->roll, ptr[i]->marks);
    }

    return 0;
}