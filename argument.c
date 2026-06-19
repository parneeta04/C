#include<stdio.h>
void mul(int x,int y){
 int c;
    c=x*y;
    printf("mul of two no is %d",c);

}

void main(){
int a,b;
printf("entire two  no to mul");
scanf("%d%d",&a,&b);
mul(a,b);

}


