//Write a porgram which accept number from user and display below pattern

//Input:5
//Output:* * * * * # # # # # 

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int i=0;
    for(i=1;i<=iNo;i++)
    {
       printf("* "); 
    }
    for(i=1;i<=iNo;i++)
    {
        printf("# ");
    }
}
int main()
{
    int iValue=0;

    printf("Enter number:");
    scanf("%d",&iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}