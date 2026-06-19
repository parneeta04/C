#include <stdio.h>
void main()
{
    int arr[5] = {5, 6, 7, 4, 8}, i, key, found = 0;
    while (1)
    {
        printf("entire key");
        scanf("%d", &key);

        for (i = 0; i < 5; i++)
        {
            if (key == arr[i])
            {
                printf("%d\n", i);
                found = 1;
                break;
            }
        }
        if (found == 0)
        {
            printf("Element not found\n");
        }
    }
}
