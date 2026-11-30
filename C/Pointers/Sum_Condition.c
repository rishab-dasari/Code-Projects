#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int N;
    int i,j;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &N);
    int array[N];
    int *p = array;
    for(i = 0; i < N; i++)
    {
        printf("Enter the element: ");
        scanf("%d", (p+i));
    }
    int Target;
    printf("Enter your target sum: ");
    scanf("%d", &Target);

    for(i = 0; i<N; i++)
    {
        for(j = i+1; j < N; j++)
        {
            if((*(p+i) + *(p+j)) == Target)
            {
                printf("Match Found!");
            }
        }
    }
    return 0;
}