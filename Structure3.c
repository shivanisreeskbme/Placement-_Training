#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3){
    struct student *ptr=&s3;
    ptr->id=109;
    strcpy(ptr->name,"Arjun");
    printf("%d %s",ptr->id,ptr->name);
}
void display(struct student s2)
{
    s2.id=103;
    strcpy(s2.name,"Shiva");
    printf("%d %s\n",s2.id,s2.name);
}
int main()
{
    printf("STRUCTURE POINTER\n");
    struct student s1;
    struct student *ptr=&s1;
    ptr->id=101;
    strcpy(ptr->name,"Jaguar");
    ptr->cgpa=9.9;
    ptr->grade='A';
    printf("%d %s %.1f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);
    printf("PASSING THE STRUCTURE TO A FUNCTION\n");
    struct student s2;
    display(s2);
    printf("PASSING THE STRUCTURE TO A FUNCTION USING POINTER\n");
    struct student s3;
    print(s3);
}