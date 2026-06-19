#include<stdio.h>
void main(){
int a,q,r=0,n;
printf("enter a ");

scanf("%d",&a);
q=a;

for(;a>0;a/=10){
n=a%10;
  r=r*10 +n;
  printf("n=%d,r=%d,a=%d\n",n,r,a);
}


  if(q==r){
        printf("%d is a palindrome number",q);
    } else{
      printf("%d is not a palindrome number",q);
}
}





