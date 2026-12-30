//Write a program which accept a number from a user and display its table
//Input:2
//Output:2 4 6 8 10 12 14 16 18  20

#include<stdio.h>
#include<stdlib.h>

void Table(int iNo)
{
    int i=0;

    for(i=1;i<=10;i++)
    {
        printf("%d ",iNo*i);
    }
    return;
}
int main()
{
    int iValue=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    Table(iValue);

    return EXIT_SUCCESS;
}