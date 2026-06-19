#include <stdio.h>
void main()
{
    int a, n, i;
    printf("enter a");
    scanf("%d", &a);
    for (n = 1; n <= a; n++)
    {
        if (n == 3 || n == 5)
        {
            continue;
        }
        printf("%d ", n);
    }
}