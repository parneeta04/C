#include<stdio.h>
void main(){
    int n=5;
int arr[n][n],i,j,sum=0;
for(i=0;i<n;i++){
    for(j=0;j<n;j++){
printf("enter index value %d %d\t",i,j);
scanf("%d",&arr[i][j]);
sum=sum+arr[i][j];

}printf("\n");

printf("%d ",sum);

}
}

