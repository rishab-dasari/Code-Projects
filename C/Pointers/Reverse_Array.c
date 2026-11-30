#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int N;
    int i;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &N);
    int array[N];
    int *p = array;
    for(i = 0; i < N; i++)
    {
        printf("Enter the element: ");
        scanf("%d", (p+i));
    }

    for (i = N; i > 0; i--)
    {
        printf(*(p+i));
    }
    return 0;

    int Left = 0;
    int Right = N-1;
    
}