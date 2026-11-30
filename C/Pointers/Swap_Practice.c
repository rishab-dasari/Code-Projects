#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

void swap(int*a, int*b)
{
    int *temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int Num1, Num2;
    printf("Enter the first number: \n"); 
    scanf("%d", &Num1);
    printf("Enter the second number: \n");
    scanf("%d", &Num2);
    int *p = &Num1;
    int *q = &Num2;
    swap(p, q);
    printf("The new values for Num1 and Num2 are: %d%d", Num1, Num2);
    return 0;
}