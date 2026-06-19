#include<stdio.h>
void mul(int a,int b){


    int c;
    
    c=a*b;
    printf(" mul of no is %d",c);

}

void mul(int a,int b){
int x;
    
    x=a-b;
    printf(" sub of no is %d",x);

}





void main(){
int a,b ;
printf("entire two no ");
    scanf("%d%d",&a,&b);
    
mul(a,b);


}


