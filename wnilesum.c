#include<stdio.h>
void main(){
int a,n,sum;
printf("entire a");
scanf("%d",&a);
n=1;
while(n<=a){
    printf("%d ",n);
  sum =sum+n ;
  n++;
}
printf("sum=%d",sum);
}