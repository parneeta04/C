#include<stdio.h>
void main(){
int r,l,b,h,s,circle,square,cube,rectangle,triangle;
char choice;


    printf(" Triangle, Rectangle, Circle,square");
    printf("Enter choice (1-4): ");
    scanf("%c", &choice);

switch(choice) {
        case 1:printf("Enter b and h ");
            scanf("%d%d", &b, &h);
            triangle = 0.5 * b * h;
            printf("Area of Triangle: %d", triangle);
            break;
        case 2: printf("Enter s");
            scanf("%d", &s);
            square = s * s;
            printf("Area of Square: %d", square);
            break;
        case 3:  printf("Enter l and b ");
            scanf("%d %d", &l, &b);
            rectangle = l * b;
            printf("Area of Rectangle: %d",rectangle);
            break;
        case 4: printf("Enter radius ");
            scanf("%d",r);
            circle = 3.14 * r *r;
            printf("Area of Circle: %d", circle);
            break;
        default:
            printf("Invalid choice");
    }

    
}
