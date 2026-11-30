#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

int main()
{
    int i,j,n;
    printf("Enter the number of cities: ");
    scanf("%d", &n);
    char cities [30][30];
    for(i = 0; i < n; i++)
    {
        printf("Enter the city: ");
        scanf("%s", cities[i]);
    }
}