#include<stdio.h>
// 1.b) (eg2: switch)--- WAP to print the area of circle, square and rectangle on the basis of user choice


int main(){
    int mach;
    float a,b;
    printf("Press 1 [for area of circle]\nPress 2 [for area of square]\nPress 3 [for area of rectangle]\nChoice: ");
    scanf("%d", &mach);
    switch(mach)
    {
        case 1:
            printf("Enter the Radius of circle: " );
            scanf("%f", &a);
            printf("Area = %.1f", 3.141*a*a);
            break;
        case 2:
            printf("Enter the side of square: " );
            scanf("%f", &a);
            printf("Area = %.1f", a*a);
            break;
        case 3:
            printf("Enter the Length & Breadth of Rectangle: " );
            scanf("%f%f", &a,&b);
            printf("Area = %.1f", a*b);
            break;
        default:
            printf("Invalid Choice!!!");     
    }
    return 0;
}






