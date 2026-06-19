#include<stdio.h>
#include<string.h>
void main(){
    char a[20];
    
    puts("enter a name");
    gets(a);
    strrev(a);
    printf(a);
}