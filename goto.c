#include<stdio.h>
void main(){
int a,b;
printf("enter a,b");
scanf("%d%d",&a,&b);

if(a>b)
{
goto great;
}else
{
    goto small;
}
great:printf("a is greater");
small:printf("a is smaller");
}
