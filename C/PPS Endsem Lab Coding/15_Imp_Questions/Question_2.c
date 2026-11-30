#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void Grade_Evaluate(int Phy, int Chem, int Math)
{
    float P_Physics = (float)Phy;
    float P_Chem = (float)Chem;
    float P_Math = (float)Math;

    if(P_Physics >= 90 && P_Physics <= 100)
        printf("Physics: You Have Passed !! Grade A+\n");
    else if(P_Physics >= 80 && P_Physics < 90)
        printf("Physics: You Have Passed !! Grade A\n");
    else if(P_Physics >= 70 && P_Physics < 80)
        printf("Physics: You Have Passed !! Grade B\n");
    else if(P_Physics >= 60 && P_Physics < 70)
        printf("Physics: You Have Passed !! Grade C\n");
    else if(P_Physics >= 50 && P_Physics < 60)
        printf("Physics: You Have Passed !! Grade D\n");
    else if(P_Physics >= 40 && P_Physics < 50)
        printf("Physics: You Have Passed !! Grade E\n");
    else if(P_Physics >= 33 && P_Physics < 40)
        printf("Physics: You Have Just Passed !!\n");
    else
        printf("Physics: You Have Failed :(\n");

    if(P_Chem >= 90 && P_Chem <= 100)
        printf("Chemistry: You Have Passed !! Grade A+\n");
    else if(P_Chem >= 80 && P_Chem < 90)
        printf("Chemistry: You Have Passed !! Grade A\n");
    else if(P_Chem >= 70 && P_Chem < 80)
        printf("Chemistry: You Have Passed !! Grade B\n");
    else if(P_Chem >= 60 && P_Chem < 70)
        printf("Chemistry: You Have Passed !! Grade C\n");
    else if(P_Chem >= 50 && P_Chem < 60)
        printf("Chemistry: You Have Passed !! Grade D\n");
    else if(P_Chem >= 40 && P_Chem < 50)
        printf("Chemistry: You Have Passed !! Grade E\n");
    else if(P_Chem >= 33 && P_Chem < 40)
        printf("Chemistry: You Have Just Passed !!\n");
    else
        printf("Chemistry: You Have Failed :(\n");

    if(P_Math >= 90 && P_Math <= 100)
        printf("Maths: You Have Passed !! Grade A+\n");
    else if(P_Math >= 80 && P_Math < 90)
        printf("Maths: You Have Passed !! Grade A\n");
    else if(P_Math >= 70 && P_Math < 80)
        printf("Maths: You Have Passed !! Grade B\n");
    else if(P_Math >= 60 && P_Math < 70)
        printf("Maths: You Have Passed !! Grade C\n");
    else if(P_Math >= 50 && P_Math < 60)
        printf("Maths: You Have Passed !! Grade D\n");
    else if(P_Math >= 40 && P_Math < 50)
        printf("Maths: You Have Passed !! Grade E\n");
    else if(P_Math >= 33 && P_Math < 40)
        printf("Maths: You Have Just Passed !!\n");
    else
        printf("Maths: You Have Failed :(\n");
}

int main()
{
    long regno;
    char name[20];
    int Math_Marks, Phy_Marks, Chem_Marks;

    printf("Enter the name of the student: ");
    scanf("%s", name); // Removed & for string array
    printf("\n");

    printf("Enter the Registration Number of the student: ");
    scanf("%ld", &regno);
    printf("\n");

    printf("Enter marks in Physics: ");
    scanf("%d", &Phy_Marks); 
    printf("\n");

    printf("Enter marks in Mathematics: ");
    scanf("%d", &Math_Marks); 
    printf("\n");

    printf("Enter marks in Chemistry: ");
    scanf("%d", &Chem_Marks); 
    printf("\n");

    printf("------- Statistical Data ------- \n");
    Grade_Evaluate(Phy_Marks, Chem_Marks, Math_Marks); 

    return 0;
}