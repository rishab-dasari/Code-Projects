#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int N;
    printf("Enter the dimensions of the array: ");
    scanf("%d", &N);
    int STUDENTS[N];
    int MARKS[N];
    int i;
    int STUDENTS_MARKS[2][N];
    int ele1;
    int ele2;
    int j;

    for (i = 0; i < N; i++)
    {
        printf("Enter the element: ");
        scanf("%d", &ele1);
        STUDENTS[i] = ele1;
    }

    for (i = 0; i < N; i++)
    {
        printf("Enter the element: ");
        scanf("%d", &ele2);
        MARKS[i] = ele2;
    }

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < N; j++)
        {
            if(i = 0)
            {
                STUDENTS_MARKS[i][j] = STUDENTS[j];
            }
            else
            {
                STUDENTS_MARKS[i][j] = MARKS[j];
            }
        }
    }

}