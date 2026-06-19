#include<stdio.h>
void sum(int n){
int summ=0,i ;
for(i=1;i<=n;i++){
summ+=i;
}
printf("summ=%d",summ);


}
void main(){
    int n ;
    printf("entire n");
    scanf("%d",&n);
sum(n);


}
