#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

/*"Define a structure to store student details (e.g., name, roll number, marks in three subjects). 
Write a program to input data for five students, calculate their total and average marks, and display the results."
*/

typedef struct
{
    char name[10];
    int roll_no; 
    int marks1;
    int marks2;
    int marks3;
    int total;
    double average;
}Student;



int main()
{
    int i, n;
    Student s[n];

    for(i = 0; i < n; i++)
    {
        printf("\n-----Enter the details for Student %d-----\n", n+1);

        printf("Enter the name of the student: \n");
        scanf("%s", s[i].name);

        printf("Enter the roll number of the student: \n");
        scanf("%d", s[i].roll_no);

        printf("Enter the marks in subject 1: \n");
        scanf("%d", s[i].marks1);
        printf("Enter the marks in subject 2: \n");
        scanf("%d", s[i].marks2);
        printf("Enter the marks in subject 3: \n");
        scanf("%d", s[i].marks3);

        s[i].total = s[i].marks1 + s[i].marks2 + s[i].marks3;
        s[i].average = s[i].total / 3.0;
    }

}