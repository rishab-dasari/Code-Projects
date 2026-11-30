#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

/*
Design and implement a Student Marks Management System in C to analyze academic 
performance by computing totals, averages, ranks, and statistical summaries using one
dimensional arrays.
*/

struct Student_Details
{
    char Name[50];
    float marks_Physics;
    float marks_Chemistry;
    float marks_Maths;
    float total;
    float average;
};

float Total_Avg(float a, float b, float c)
{
    int count;
    printf("Enter the number of students: ");
    scanf("%d", &count);

    struct Student_Details students[count];

    for(int i = 0; i < count; i++) 
    {
    printf("Enter Name: ");
    scanf("%s", &students[i].Name);
    
    printf("Enter Physics marks: ");
    scanf("%f", &students[i].marks_Physics);
    
    printf("Enter Chemistry marks: ");
    scanf("%f", &students[i].marks_Chemistry);
    
    printf("Enter Maths marks: ");
    scanf("%f", &students[i].marks_Maths);
    
    students[i].total = students[i].marks_Physics + students[i].marks_Chemistry + students[i].marks_Maths;
    students[i].average = students[i].total / 3.0;
    }
}





