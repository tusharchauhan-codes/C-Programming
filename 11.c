// WAP IN C TO PRINT AND CONVERT DAYS INTO YEARS AND WEEK AND DAYS

#include <stdio.h>
int main()
{
    int week,days,year,remaning;
    printf("enter total days");
    scanf("%d",&days);
    year = days/365;
    remaning = days % 365;
    week = days/7;
    remaning = remaning%7;
     printf("year is %d",year);
     printf("week is %d",week);
     printf("days is %d",days);
   return 0;
}