#include <stdio.h>
struct student
{

    int rollno;
    char name[20];
    
};

void main()
{
    
    
    // STRUCTURE INSTANCE
    struct student s1,*s2;
    
    printf("enter rollno");
    scanf("%d",&s1.rollno);
    printf("enter name ");
    scanf("%d",&s1.name);
    s2=&s1;
printf("my name is %s and rollno is %d",s2->name,s2->rollno);
}