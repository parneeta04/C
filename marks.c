#include <stdio.h>
void main(){
   int rollno;
   printf("entire rollno");
   scanf("%d",&rollno);
    float l, Q, P, D, E;
    float total, average, percentage;
 printf("Enter marks for 5 subjects: ");
    scanf("%f %f %f %f %f", &l, &Q, &P, &D, &E);
total = l + Q+ P + D + E;
average = total / 5;
percentage = (total / 500) * 100;
    printf("Total: %f", total);
    printf("Average: %f", average);
    printf("Percentage: %f", percentage);
    if (("Percentage>=90")&&("Percentage<100")) {
        printf(" ab to party hoge");
    }else if(("Precentage>=70")&&("Precentage<90")) {
    printf(" party to ab bhi hoge");
} else if (("Precentage>=33")&&("Precentage<70")) {
    printf("tu to gaya bata");    
    }else if (("Percentage>=0")&&("percentage<33")){
printf("ab underground hona ka samay aya gaya ha");
}
}