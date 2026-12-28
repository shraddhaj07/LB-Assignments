//Calculate shopping discount
//Problem statement:Accept the total purchase amount and calculate the final payable amount after applying the following discount.Negative purchase amount are invalid.
<<<<<<< HEAD
=======
/////////////////////////////////////////
// Purchase Amount              Discount
//
// below Rs.1000                    0%
// Rs.1000 to below Rs.5000         10%
// Rs.5000 and above                 20%
>>>>>>> ac75126 (add)

#include<stdio.h>
#include<Stdlib.h>

void Discount(float fAmount)
{
    float fDiscount=0.0f;
    float fFinalAmount=0.0f;
    
    if(fAmount<0)
    {
        printf("Invalid purchase amount!");
    }
    else if(fAmount<1000)
    {
        fDiscount=0;
    }
    else if(fAmount<5000)
    {
        fDiscount=10;
    }
    else if(fAmount<10000)
    {
        fDiscount=20;
    }
    else
    {
        fDiscount=30;
    }

    if(fAmount>=0)
    {
        fFinalAmount=fAmount-(fAmount*fDiscount/100);

        printf("Discount = %.2f%%\n",fDiscount);
        printf("Final payable amount = Rs. %.2f",fFinalAmount);
    }
}

int main()
{
    float fAmt=0.0f;

    printf("Enter purchase amount:");
    scanf("%f",&fAmt);

    Discount(fAmt);

    return EXIT_SUCCESS;
}
