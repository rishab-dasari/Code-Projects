#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() 
{
    long long reg_num;
    printf("Enter your registration number: "); 
    scanf("%lld", &reg_num);

    long long temp = reg_num % (long long)pow(10, 5); 
    int arr[5];

    int temp_digits[5];
    for (int i = 0; i < 5; i++) 
    {
    temp_digits[i] = temp % 10;
    temp /= 10;
    }

    printf("Original array: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}   