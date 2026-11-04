#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int rows, columns; 
    printf("Enter the dimensions of the array [rows][columns]: ");
    scanf("%d%d", rows, columns);
    int i, j;
    int arr[rows][columns];
    int ele;
    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < columns; j++)
        {
            printf("Enter the element [%d][%d]: ", i, j);
            scanf("%d", ele);
            arr[i][j] = ele; 
        }
    }

    int row_sum = 0;

    int col_sum = 0;

}