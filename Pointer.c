#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;  // Stores Address of 'a'
    printf("%d\n",a);//Prints the value of 'a'
    printf("%p\n",p);//Printf the address of'a'
    printf("%p\n",&p);//Prints the value present in the address stored in 'p'
    printf("%d\n",*p);//Prints the address of 'p'
    *p=100;           //Modification of 'a' value using it's pointer
    printf("%d\n",a);//Prints the updated value of 'a'
    int **q=&p;      //Stores the address of the pointer'p'"DOUBLE POINTER"
    printf("%p\n",q);//Prints the address of 'p'
    printf("%d\n",**q);//Prints the value of p
}