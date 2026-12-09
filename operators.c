 #include<stdio.h>
int main() {
    int a,b;
    scanf("%d %d",&a,&b);
    //1.Arithmetic operators
    printf("1. Addition: %d\n",a+b);
    printf("2. Subtraction: %d\n",a-b);
    printf("3. Multiplication: %d\n",a*b);
    printf("4. Division: %d\n",a/b);
    printf("5. Modulus: %d\n",a%b);
    //2. Relational operators
    printf("6. Equal to: %d\n",a==b);
    printf("7. Not equal to: %d\n",a!=b);
    printf("8. Greater than: %d\n",a>b);
    printf("9. Less than: %d\n",a<b);
    printf("10. Greater than or equal to: %d\n",a>=b);
    printf("11. Less than or equal to: %d\n",a<=b);
    //3. Logical operators
    printf("12. AND: %d\n",a>5 && b>15);
    printf("13. OR: %d\n",a>5 || b>15);
    printf("14. NOT: %d\n",!(a>5));
    //4. Assignment operators
    a+=5;
    printf("15. Addition assignment: %d\n",a);
    a-=5;
    printf("16. Subtraction assignment: %d\n",a);
    a*=5;
    printf("17. Multiplication assignment: %d\n",a);
    a/=5;
    printf("18. Division assignment: %d\n",a);
    a %=5;
    printf("19. Modulus assignment: %d\n",a);
    //5.Unary operators
    printf("20. Post-increment: %d\n",a++);
    printf("21. Post-decrement: %d\n",a--);
    printf("22. Pre-increment: %d\n",++a);
    printf("23. Pre-decrement: %d\n",--a);
    return 0;
}