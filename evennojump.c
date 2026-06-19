#include<stdio.h>
void main(){
int a,i ;
printf("entire a");
scanf("%d",&a);
printf("odd no are");
for(i=1;i<=a;i++){
    if(i%2==0)
{
continue;
}
printf("%d",i);
}
}