#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int rows1, columns1;
    int rows2, columns2;
    printf("Enter the dimensions of the matrix1 [rows][columns]: ");
    scanf("%d%d", &rows1, &columns1);
    int arr1[rows1][columns1];

    printf("Enter the dimensions of the matrix1 [rows][columns]: ");
    scanf("%d%d", &rows2, &columns2);
    int arr2[rows2][columns2];
    int i; 
    int j;
    int k;
    int element;
    int element2;
    for (i = 0; i < rows1; i++)
    {
        for(j = 0; j < columns1; j++)
        {
            printf("Enter the element [%d][%d]: ", i,j);
            scanf("%d", &element);
            arr1[i][j] = element;
        }
    }

    for (i = 0; i < rows2; i++)
    {
        for(j = 0; j < columns2; j++)
        {
            printf("Enter the element [%d][%d]: ", i,j);
            scanf("%d", &element2);
            arr2[i][j] = element2;
        }
    }
    int mult[rows1][columns2];
    if (columns1 == rows2)
    {
        for (i = 0; i < rows1; i++)
        {
            for(j = 0; j < columns2; j++)
            {
                mult[i][j] = 0;

                for(k = 0; k < columns1; k++)
                {
                    mult[i][j] += arr1[i][k] * arr2[k][j];
                }
            }
        
        }
    }

    printf("The resultant matrix is: \n");
    for(i = 0; i < rows1; i++)
    {
        for(j = 0; j < columns2; j++)
        {
            printf("%d\t", mult[i][j]);
        }
        printf("\n");
    }


    return 0;
}