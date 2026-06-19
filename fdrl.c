#include<stdio.h>
#include<string.h>
void main(){
    char a[20];
    int i;
    puts("enter a name");
    gets(a);
    i=strlen(a);
    printf("length of string %d",i);
}