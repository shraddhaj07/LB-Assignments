//Calculate electricity bill
//Problem statement:Accept the number of electricity units consumed and calculate the total bill using the following slab wise rates.Each slab rate applies only to units within that slab.
// Units consumed      Rates
// first 100 units     Rs.5 per unit
//Next 100 units       Rs.7 per unit
//Above 200 units       Rs.10 per unit 

#include<stdio.h>
#include<stdlib.h>

void CalculateElectricityBill(int iUnits)
{
    float fBill=0.0f;

    if(iUnits<0)
    {
        printf("Invalid units!");
    }
    else if(iUnits<=100)
    {
        fBill=iUnits*5;
        printf("Total electricity bill = Rs. %.2f",fBill);
    }
    else if(iUnits<=200)
    {
        fBill=(100*5)+((iUnits-100)*7);
        printf("Total electricity bill = Rs. %.2f",fBill);
    }
    else
    {
        fBill=(100*5)+(100*7)+((iUnits-200)*10);
        printf("Total electricity bill = Rs. %.2f",fBill);
    }
}

int main()
{
    int iUnits=0;

    printf("Enter consumed units: ");
    scanf("%d",&iUnits);

    CalculateElectricityBill(iUnits);

    return EXIT_SUCCESS;
}
