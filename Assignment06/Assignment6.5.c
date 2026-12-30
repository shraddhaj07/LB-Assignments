//Calculate Employee Bonus
// Problem Statement:
// Accept an employee's monthly salary and completed years of service.
// Calculate the bonus using these rules:
// 1. More than 10 years of service earns a bonus of 15% of monthly salary.
// 2. 5 to 10 years of service earns 10%.
// 3. Less than 5 years of service earns 5%.
// Salary must be positive and years of service cannot be negative.

#include<stdio.h>
#include<stdlib.h>

void CalculateBonus(float fSalary,int iYears)
{
    float fBonus=0.0f;
    if(iYears<0||fSalary<=0)
    {
        printf("Invalid input\n");
        return;
    }
    if(iYears>10)
    {
        fBonus=fSalary*0.15f;
    }
    else if(iYears>=5)
    {
        fBonus=fSalary*0.10f;
    }
    else
    {
        fBonus=fSalary*0.05f;

    }
    printf("Employee Bonus: %.2f\n", fBonus);

    return;

}
int main()
{
    float fSalary=0.0f;
    int iYears=0;

    printf("Enter salary and years of service:");
    scanf("%f %d",&fSalary,&iYears);

    CalculateBonus(fSalary,iYears);

    return EXIT_SUCCESS;
}