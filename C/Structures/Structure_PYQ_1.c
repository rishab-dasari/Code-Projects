#include <stdio.h>
#include <stdlib.h>
#include <math.h>

typedef struct
{
    char title[15];
    char author[20];
    int Num_Copies;
    int Revenue_Gen;
}Lib;

int main()
{
    int i, n; 
    printf("Enter the number of books: ");
    scanf("%d", &n);
    Lib Books[n];
    for(i = 0; i < n; i++)
    {
        printf("Enter the name of the book: ");
        scanf("%s", Books[i].title);

        printf("Enter the author's name: ");
        scanf("%s", Books[i].author);

        printf("Enter the Number of copies that the book has sold: ");
        scanf("%s", Books[i].Num_Copies);

        Books[i].Revenue_Gen = (Books[i].Num_Copies * 2);
    }

    for(i = 0; i < n; i++)
    {
        printf("COPIES \t \t  REVENUE \n");
        printf("-----------------------------------");
        printf(Books[i].Num_Copies, " \t\t ", "$",Books[i].Revenue_Gen);
    }
    return 0;
}

