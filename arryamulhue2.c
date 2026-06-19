#include <stdio.h>
void main()
{
    int arr1[5], arr2[5], arr3[5], i;
    for (i = 0; i < 5; i++)
    {
        printf("enter index value of arr1");
        scanf("%d", &arr1[i]);
    }
    for (i = 0; i < 5; i++)
    {
        printf("entire index value of arr2");
        scanf("%d", &arr2[i]);
    }

    for (i = 0; i < 5; i++)
    {

        arr3[i] = arr1[i]* arr2[i];
    }
    for(i=0;i<5;i++){
    printf("%d ",arr3[i]);
    }
}
