#include <stdio.h>
#include <stdlib.h>

int main()
{
    char name[50];
    float subject1, subject2, subject3;
    float total, average;
    printf("===== STUDENT PERFORMANCE SYSTEM =====\n");
    printf("Enter student name: ");
    scanf("%49s",name);
    printf("Enter marks for subject 1: ");
    scanf("%f", &subject1);
    printf("Enter marks for subject 2: ");
    scanf("%f", &subject2);
    printf("Enter marks for subject 3: ");
    scanf("%f", &subject3);
    if (subject1< 0 || subject1 > 100 ||
        subject2< 0 || subject2 > 100 ||
        subject3< 0 || subject3 > 100 )
    {
        printf("Invalid marks! Enter marks between 0 and 100.\n");
        return 1;
    }
    total = subject1 + subject2 + subject3;
    average = total / 3;
    printf("\n===== STUDENT REPORT =====\n");
    printf("Student: %s\n", name);
    printf("Total marks: %.2f\n", total);
    printf("Average: %.2f\n", average);
    if (average >= 50)
    {
        printf("Result: PASS\n");
    }
    else
    {
        printf("Result: FAIL\n");
    }
    return 0;
}
