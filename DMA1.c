#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int n;
    scanf("%d",&n);
    ptr=calloc(n,sizeof(int));
    if(ptr==NULL){
        printf("Memory not allocated");
        return 0;
    }
    for(int i=0;i<n;i++)
    {
        scanf("%d",ptr+i);
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",*(ptr+i));
    }
    printf("\n");
    free(ptr);
    printf("%d\n",ptr);
}