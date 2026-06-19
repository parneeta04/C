#include<stdio.h>
void main(){
int a,q,r=0,n;
printf("enter a ");

scanf("%d",&a);
q=a;
while(a>0)
{
n=a%10;
r= r+(n*n*n);
a=a/10;
// printf("n=%d,r=%d,a=%d",a,r,n);
}
 if(q==r)
 {
     printf("%d is a armstrong number,q");
    } else {
     printf("%d is not a armstrong number,q");
 }
 
}
