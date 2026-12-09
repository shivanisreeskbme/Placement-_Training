#include<stdio.h>
int main()
{
    float salary,year,bonus;
    scanf("%f",&salary);
    scanf("%f",&year);
    if(year>10)
      bonus=salary*0.20;
    else if(year>=5 && year<=10)
      bonus=salary*0.10;
    else if(year>=1 && year<5)
       bonus=salary*0.05;
    else 
       printf("\n Work enthusiastically, Your Bonus is on the way! \n");
    float total=salary+bonus;
    printf("-----Employee salary details-----\n");
    printf("Basic Salary: %.2f\n",salary);
    printf("Bonus Amount:%.2f\n",bonus);
    printf("Final salary:%.2f\n",total);
}
