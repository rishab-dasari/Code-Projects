#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int rows, columns;
    printf("Enter the dimensions of the matrix [rows][columns]: ");
    scanf("%d%d", &rows, &columns);
    int arr[rows][columns];
    int i; 
    int j;
    int element;
    for (i = 0; i < rows; i++)
    {
        for(j = 0; j < columns; j++)
        {
            printf("Enter the element [%d][%d]: ", i,j);
            scanf("%d", &element);
            arr[i][j] = element;
        }
    }

    int is_symmetric = 1;

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < columns; j++)
        {
            if(arr[i][j] != arr[j][i])
            {
                is_symmetric = 0;
            }
        }
    }
    if (is_symmetric == 1)
    {
        printf("This is a symmetric matrix");
    }
    else
    {
        printf("This is not a symmetric matrix");
    }
}