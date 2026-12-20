// WAP IN C TO PRINT NAMASTE FOR INDIA AND BONJOUR FOR FRENCH USING FUNCTION

#include<stdio.h>
void hello(int choice)
{
    if (choice == 1)
    {
        printf("india");
    }
    else if( choice == 2)
    {
        printf("bonjour");
    }
    else
    printf("invalid choice");
}
int main()
{
    int choice;
    printf("enter choice");
    scanf("%d",&choice);
    hello (choice);
    return 0;
}