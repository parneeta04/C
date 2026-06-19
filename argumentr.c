#include<stdio.h>
int mul(int x,int y){
 int c;
    c=x*y;
    return c ;

}

void main(){
int a,b,dam;
printf("entire two  no to mul");
scanf("%d%d",&a,&b);
dam=mul(a,b);
printf("%d",dam);

}