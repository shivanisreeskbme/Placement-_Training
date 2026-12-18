#include<stdio.h>
#include<string.h>
int main()
{
    printf("STRING DECLARATION\n");
    char name[20]="**Aaron Blackford**";
    char name1[]={'*','*','C','a','t','a','l','i','n','a','*','*','\0'};
    char name2[]="**The Spanish Love Deception**";
    printf("%s\n",name);
    printf("%s\n",name1);
    printf("%s\n",name2);

    printf("GETTING USER INPUT\n");
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[40];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    printf("STRING FUNCTIONS\n");
    char kpop[30]="Bangtan Soneyodan";
    printf("%d\n",strlen(kpop));
    char a[20]="Love Yourself";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Dyna";
    char d[]="mite";
    strcat(c,d);
    printf("%s\n",c);
    char e[]="Hello";
    char f[]="world";
    printf("%d\n",strcmp(e,f));
    char g[20]="ARMY";
    strrev(g);
    printf("%s\n",g);

    printf("ASCII\n");
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int ch1;
    scanf("%d",&ch1);
    printf("%c\n",ch1);
    char ch2;
    scanf("%c",&ch2);
    ch2=ch2+32;
    printf("%c\n",ch2);
    char ch3;
    scanf("%c",&ch3);
    ch3=ch3-32;
    printf("%c\n",ch3);
}