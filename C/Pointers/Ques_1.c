#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int N;
    printf("Enter the size of the array: ");
    scanf("%d", &N);
    int array[N];
    int *p;
    p = array;
    int i; 
    int Max = 0;
    for (i = 0; i < N; i++)
    {
        printf("Enter the number: ");
        scanf("%d", (p+i));
    }

    for (i = 0; i < N; i++)
    {
        if(*(p+(i+1)) > *(p+i))
        {
            Max = *(p+(i+1));
        }
    }

    printf("The maximum value is: %d", Max);
    return 0;
}