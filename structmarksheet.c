#include <stdio.h>
struct student
{

    int rollno;
    char name[20];
    int marks[5];
    int total, avg, percent;
};

void main()
{
    // VARIABLE DECLARATION
    int i, j, n;
    printf("enter number of students");
    scanf("%d", &n);
    // STRUCTURE INSTANCE
    struct student s[n];
    // STRUCTURE MAIN LOOP
    for (i = 0; i < n; i++)
    {

        printf("enter roll number ");
        scanf("%d", &s[i].rollno);
        printf("enter name ");
        scanf("%s", &s[i].name);

        // MARKS LOOP
        for (j = 0; j < 5; j++)
        {
            printf("subject %d marks\t", i + 1);
            scanf("%d", &s[i].marks[j]);
        }

        // CALCUATIONS
        s[i].total = 0;
        for (j = 0; j < 5; j++)
        {
            s[i].total = s[i].total + s[i].marks[j];
        }
        s[i].avg = s[i].total / 5;
        s[i].percent = (s[i].total * 100) / 500;
    }

    // PRINTING DATA
    for (i = 0; i < n; i++)
    {
        printf("\nmy name %s and rollno %d\n ", s[i].name, s[i].rollno);
        printf(" total %d", s[i].total);
        printf(" \n avg %d ", s[i].avg);
        printf("\n percent %d ", s[i].percent);

        // GRADING SYSTEM
        if (s[i].percent <= 100 && s[i].percent >= 90)
        {
            printf(" \n aj party tho banti ha A ");
        }
        if (s[i].percent < 90 && s[i].percent >= 70)
        {
            printf("\n better luck next time B ");
        }
        if (s[i].percent < 70 && s[i].percent >= 33)
        {
            printf(" \n ab underground hona ka samay aya gaya ha C");
        }
        else
        {
            printf("fail");
        }
    }
}