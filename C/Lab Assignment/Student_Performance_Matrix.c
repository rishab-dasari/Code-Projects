#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int reg_arr[3][4];
    int i,j;
    long long reg_num, reg_num_updated = 0;
    printf("Kindly enter your registration number: ");
    scanf("%lld", &reg_num);
    if (reg_num > 12)
    {
        reg_num_updated = reg_num % (long long)((pow(10, 12))); // As large number, therefore long long typecast
        printf("The Registration Number Used Is : %lld", reg_num_updated);
    }
    if (reg_num < 12)
    {
        long long temp = reg_num;
        for(i = 0; i < 3; i++)
        {
            
        }
    }
    if(reg_num == 12)
    {
        reg_num_updated = reg_num;
        printf("The Registration Number Used Is : %lld", reg_num_updated);
    }
    return 0;
}