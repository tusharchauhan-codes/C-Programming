//  WAP IN C TO PRINT YOU ARE ELIGIBLE FOR VOTE

#include <stdio.h>
int main()
{
    int age;
    printf("enter your age");
    scanf("%d",&age);
    if(age >= 18)
    {
        printf("you eligible for vote");
    }
    else
    {
    printf(" ypu cannot eligible for vote");
    }
    return 0;
}