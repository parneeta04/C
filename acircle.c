#include <stdio.h>
void main()
{
    int n = 3, i, j;
    int arr1[n][n];

    for (i = 0; i < n; i++)
    {

        for (j = 0; j < n; j++)
        {
            printf("enter %d %d\t", i, j);
            scanf("%d", &arr1[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {

        for (j = 0; j < n; j++)
        {
            printf("%d  ", arr1[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < n; i++)
    {

        for (j = 0; j < n; j++)
        {
            printf("%d  ", arr1[j][i]);
        }
        printf("\n");
    }
}