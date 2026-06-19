#include<stdio.h>
#include<string.h>
void main(){
    char a[20],b[20];
    
    puts("enter a ");
    gets(a);
    
    puts("enter b");
    gets(b);
    
    strcat(a,b);
    puts(a);
}