#include <stdio.h>

int main() {
    int n;
    int t1 = 0, t2 = 1, nextTerm;

    printf("entire n ");
    scanf("%d", &n);

    printf("%d",n);

     printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }


