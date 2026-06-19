
#include <stdio.h>
void main()
{
    int a, n, i;
    printf("enter a");
    scanf("%d", &a);
    for (n =a ; n>0; n--){
for(i=1;i<=n;i++){
    printf(".");
}

printf("\n");
    }
    for (n=2 ; n <=a ; n++){
for(i=1;i<=n;i++){
    printf(".");
}

printf("\n");
    }
}