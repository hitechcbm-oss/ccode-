#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *p=malloc(5*sizeof(int));
    for(int i=0;i<5;i++)
    {
        scanf("%d\n",&p[i]);
    }
    for(int i=0;i<5;i++)
    {
        printf("%d\n",p[i]);
    }
    
    free(p);
    return 0;
}