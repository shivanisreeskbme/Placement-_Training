#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="Arjun";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++)
    {
        printf("%c",*(ptr+i));
    }
    printf("\n");
    printf("FIND LENGTH WITHOUT USING strlen()\n");
    char programming[]="Bangtan";
    int i=0;
    while(programming[i]!='\0')
    {
        i++;
    }
    printf("%d\n",i);
}