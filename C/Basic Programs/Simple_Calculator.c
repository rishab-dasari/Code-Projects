#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int choice = 0;
    float num1 = 0, num2 = 0;
    float Sum = 0;
    float Diff = 0;
    float Mult = 1;
    float Div;
    int Rem;
    
    printf("Welcome to the calculator! \n Please Choose The Option You'd Like!");
    printf("1. Addition \n");
    printf("2. Subtraction \n");
    printf("3. Multiplication \n");
    printf("4. Division \n");
    scanf("Please Enter The Number 1: %f \n");
    scanf("Please Enter The Number 2: %f ");
    choice = scanf("Please enter your choice %d \n");
    if (choice == 1)
    {
        Sum = num1 + num2;
        printf("The sum of the two numbers is: %f ", Sum);
    }
    if (choice == 2)
    {
        Diff = num1 - num2;
        printf("The difference of the two numbers is: %f ", Diff);
    }
    if (choice == 3)
    {
        Mult = num1 * num2;
        printf("The product of the two numbers is: %f ", Mult);
    }
    if (choice == 4)
    {
        Div = num1 / num2;
        Rem = fmodf(num1 % num2);
        printf("The quotient of the two numbers is: %f ", Div);
        printf("The remainder of the two numbers is: %f", Rem);
    }
    else
    {
        printf("The number you have entered is invalid! \n Please Try Again!")
    }

    return 0;
}