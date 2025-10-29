#include<stdio.h>
int main()
{
    int a,b,c,max;
    printf("Entre trois entiers:");
    scanf("%d %d %d",&a,&b,&c);
    max = a;
    if (b>max) 
    {
               max=b ;         
               }
    if(c>max) 
    {
               max=c;    
               }
    printf("le puls grand est :%d\n",max);
    return 0;
    }
