#include<stdio.h>
int main()
{
    float M1,M2;
    scanf("%f %f",&M1,&M2);
    if(M1>=35)
    {
       if(M2>=35)
         printf("Pass!");
        else
        printf("Fail:(");
    }
    else
      printf("Fail:(");
}