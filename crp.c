#include<stdio.h>
#include<string.h>
void main(){
    char a[20],b[20];
    
    puts("enter a name");
    gets(a);
    strcpy(b,a);
    printf(b);
}