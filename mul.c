#include<stdio.h>
void main(){
  int n=4;
int arr1[n],arr2[n] ,arr3[n],i;
printf("entire no for index ");

for(i=0;i<n;i++){
   printf("enter no for arr1");
scanf("%d",&arr1[i]);


}
for(i=0;i<n;i++){


   printf("entire no for arr2");
   scanf("%d",&arr2[i]);

}
for(i=0;i<n;i++){
arr3[i]=arr2[i]+arr1[i];


}
for(i=0;i<n;i++){
printf("%d ",arr3[i]);

}



}



   
 
 