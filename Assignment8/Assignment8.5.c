//Write a program which accept number from user and display its table in reverse order
//Input:2
//Output:20 18 16 14 12 10 8 6 4 2

#include<stdio.h>
#include<stdlib.h>

void TableRev(int iNo)
{
    int i=1;

    for(i=10;i>=1;i--)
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

    TableRev(iValue);

    return EXIT_SUCCESS;
}