#include <stdio.h>
#include <string.h>

#define MAX 5

// Nested structure for Date
struct Date {
    int day, month, year;
};

// Structure for Student
struct Student {
    char name[50];
    int roll;
    float marks;
    struct Date dob; // Date of birth
};

// Function to print student details
void printStudent(struct Student *s) {
    printf("Name: %s, Roll: %d, Marks: %.2f, DOB: %02d-%02d-%d\n",
           s->name, s->roll, s->marks, s->dob.day, s->dob.month, s->dob.year);
}

// Function to find top student
struct Student* topStudent(struct Student s[], int n) {
    struct Student *top = &s[0];
    for(int i = 1; i < n; i++) {
        if(s[i].marks > top->marks) {
            top = &s[i];
        }
    }
    return top;
}

// Function to calculate average marks
float averageMarks(struct Student s[], int n) {
    float sum = 0;
    for(int i = 0; i < n; i++) sum += s[i].marks;
    return sum / n;
}

// Function to sort students alphabetically by name
void sortByName(struct Student s[], int n) {
    struct Student temp;
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(strcmp(s[j].name, s[j+1].name) > 0) {
                temp = s[j];
                s[j] = s[j+1];
                s[j+1] = temp;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[MAX];

    // Input student data
    for(int i = 0; i < n; i++) {
        printf("Enter name, roll, marks: ");
        scanf("%s %d %f", students[i].name, &students[i].roll, &students[i].marks);
        printf("Enter DOB (dd mm yyyy): ");
        scanf("%d %d %d", &students[i].dob.day, &students[i].dob.month, &students[i].dob.year);
    }

    printf("\nAll Students:\n");
    for(int i = 0; i < n; i++) printStudent(&students[i]);

    // Top student
    struct Student *top = topStudent(students, n);
    printf("\nTop Student:\n");
    printStudent(top);

    // Average marks
    printf("\nAverage Marks: %.2f\n", averageMarks(students, n));

    // Sort by name
    sortByName(students, n);
    printf("\nStudents sorted alphabetically:\n");
    for(int i = 0; i < n; i++) printStudent(&students[i]);

    return 0;
}