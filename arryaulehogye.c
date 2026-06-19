#include<stdio.h>
void main(){
    int n=5;
int arr[n],i,sum=0;
for(i=0;i<n;i++){
printf("enter index value %d\t",i);
scanf("%d",&arr[i]);
sum=sum+arr[i];

}

printf("%d ",sum);

}


