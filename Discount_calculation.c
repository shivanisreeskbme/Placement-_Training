#include<stdio.h>
int main()
{
    float amt,discount_amt;
    scanf("%f",&amt);
     printf("Shopping Amount: %.2f\n",amt);
    if(amt<1000)
    {
      printf("NO DISCOUNT\n");
    }
    else if(amt>=1000 && amt<=4999)
    {
      discount_amt=amt*0.05;
      printf("Discount Percentage:5%%\n");
    }
    else if(amt>=5000 && amt<=9999)
    {
      discount_amt=amt*0.10;
       printf("Discount Percentage:10%%\n");
    }
    else
    {
      discount_amt=amt*0.20;
       printf("Discount Percentage:20%%\n");
    }
    float final_amount=amt-discount_amt;
    printf("Discount Amount:%.2f\n",discount_amt);
    printf("Final Amount:%.2f\n",final_amount);
}

