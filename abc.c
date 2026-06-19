#include<stdio.h>
#include<string.h>
void main(){
    char a[20];
    char b[20];
    puts("Enter string 1");
    gets(a);
    puts("Enter string 2");
    gets(b);

    // strrev(a);
    // strlwr(a);
    // strupr(a);
    // strcpy(b,a);
    strcat(a,b);
    puts(a);
}