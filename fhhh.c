#include<stdio.h>
void main(){
int  arr[32];
    int i = 0,j,n;
    printf("enter the no");
    scanf("%d",&n);
    // Convert decimal to binary
    while (n > 0) {
        arr[i] = n % 2;
        n = n / 2;
        i++;
    }

    // Print array in reverse order
    for (j = i - 1; j >= 0; j--) {
        printf("%d", arr[j]);
    }

}
