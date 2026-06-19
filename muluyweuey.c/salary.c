#include <stdio.h>
struct employee
{

    int id;
    char name[20];
    int salary;
    int HRA, TA, DA, TS, AS;
};

void main()
{
    int i, n;
    printf("Enter number of employee");
    scanf("%d", &n);
    struct employee e[n];

    for (int i = 0; i < n; i++)
    {
        printf("enter id");
        scanf("%d", &e[i].id);
        printf("enter name");
        scanf("%s", &e[i].name);
        printf("enter salary");
        scanf("%d", &e[i].salary);
    
    e[i].HRA = 0.15 * e[i].salary;
    e[i].TA = 0.10 * e[i].salary;
    e[i].DA = 0.10 * e[i].salary;
    e[i].TS = e[i].salary + e[i].HRA + e[i].TA, e[i].DA;
    e[i].AS = 12 * e[i].salary;
    }
    for (int i = 0; i < n; i++)
    {

        printf("id =%d", e[i].id);
        printf("name =%s", e[i].name);
        printf("salary=%d", e[i].salary);

        printf("HRA =%d", e[i].HRA);
        printf("TA =%d", e[i].TA);
        printf("DA =%d", e[i].DA);
        printf("TS =%d", e[i].TS);
        printf("AS=%d", e[i].AS);
    }
}
