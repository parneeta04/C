#include <stdio.h>
void main()
{
    int i, j, n;
    printf("enter n");
    scanf("%d", &n);

    if(n==1||n==2){
    printf("vada number pa lo\n");
    n=3;
    }

    if(n%2==0)
    n++;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (i == 1 || j == n || j == 1 || i == n || i + j == n + 1||i==j ||(j<i&&i+j>n+1)||(j>i&&i+j<n+1))
            {
                printf("0 ");
            }
            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}
