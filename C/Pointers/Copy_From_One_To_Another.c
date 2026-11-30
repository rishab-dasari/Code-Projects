#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int N;
    int i;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &N);
    int array1[N];
    int array2[N];
    int *p1;
    p1 = array1;
    int *p2 = array2;
    for(i = 0; i < N; i++)
    {
        printf("Enter the element: ");
        scanf("%d", (p1+i));

    }

    for(i = 0; i < N; i++)
    {
        *(p1+i) = *(p2+i);
    }

    
}