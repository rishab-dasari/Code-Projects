#include <stdio.h>
#include <stdlib.h>
#include <math.h>


typedef struct
{
    int day;
    int month; 
    int year;
}Date;
typedef struct
{
    int id;
    char name[20];
    Date join_date;
    float salary;
    float ratings[3];
    float avg_rating;
}Employee; 

void Compute_Average(Employee *e)
{
    float sum = 0.0;
    int i; 
    for(i = 0; i < 3; i++)
    {
        sum += e->ratings[i];
    }

    e->avg_rating = sum/3.0;
}



