#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

/*

We can write structures using different types of variables

    struct Structure_name -----> struct -> keyword
    {
        Datamembers or variables 1;
        Datamembers or variables 2;
    };
*/

struct Student // But if you use typedef, then you don't need to write struct Student in the main
    {
        int regNo;
        char name[20];
        int Semester;
        int age;
        int marks [3];
    };
int main()
{
   

    struct Student S1;

    S1.regNo = 1000;
    S1.Semester = 1;
    S1.age = 36;
    S1.marks[0] = 10;
    S1.marks[1] = 5;
    S1.marks[2] = 3;
    //strcpy(S1.name, "ABC");
    char name[20];
    printf("Enter The Name Of The Student: ");
    scanf("%s", name);
    strcpy (S1.name, name);
    // if dynamic --  scanf("%s ", S1.name); 

    printf("*************Studdent Details Are\n");
    printf("name: %s\n", S1.name);
    printf("regno: %d\n", S1.regNo);
    printf("age: %d\n", S1.age);
    printf("semester: %d\n", S1.Semester);
    printf("marks[0]: %d\n", S1.marks[0]);
    printf("marks[1]: %d\n", S1.marks[1]);
    printf("marks[2]: %d\n", S1.marks[2]);
    return 0;
}
