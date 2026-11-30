#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

/*Construct a Student Record Retrieval Application that utilizes Linear Search to 
efficiently locate and display student information based on user-defined search criteria.*/

struct Student
{
    char name[50];
    long regno;
    float marks_Physics;
    float marks_Chemistry;
    float marks_Maths;
};

int main()
{
    int count;
    printf("Enter the number of students: ");
    scanf("%d", &count);
    struct Student s[count];
    int i;
    for(i = 0; i < count; i++)
    {
        printf("Enter the Name Of The Student: ");
        scanf("%s", s[i].name); // No & in strings (imp)
        printf("\n");
        printf("Enter the registration number: ");
        scanf("%ld", &s[i].regno);
        printf("\n");
        printf("Enter the marks in Physics: ");
        scanf("%lf", &s[i]. marks_Physics);
        printf("\n");
        printf("Enter the marks in Chemistry: ");
        scanf("%lf", &s[i].marks_Chemistry);
        printf("\n");
        printf("Enter the marks in Mathematics: ");
        scanf("%lf", &s[i].marks_Maths);
        printf("\n");
    }

    char name[20];
    printf("Enter the name of the student that you are searching for: ");
    scanf("%s", &name);

    for (i = 0; i < count; i++)
    {
        if (strcmp(s[i].name, name) == 0)
            {
                printf("Student Found!\n");
                printf("Registration Number: %ld\n", s[i].regno);
                printf("Physics Marks: %lf\n", s[i].marks_Physics);
                printf("Chemistry Marks: %lf\n", s[i].marks_Chemistry);
                printf("Math Marks: %lf\n", s[i].marks_Maths);
            }
    }
    return 0;
}
