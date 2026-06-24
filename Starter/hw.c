#include<stdio.h>
#include<stdlib.h>
#include<math.h>

// SUBTRACTION

// int main()
// {
//     int num1, num2, sub;
//     printf("Enter the first Number: ");
//     scanf("%d",&num1);
//     printf("Enter the Second Number: ");
//     scanf("%d",&num2);
//     sub = num1 - num2;
//     printf("Subtraction = %d", sub);
//     return 0;
// }



// MULTIPLICATION

// #include<stdio.h>
// #include<stdlib.h>

// int main()
// {
//     int num1, num2, mul;
//     printf("Enter the first Number: ");
//     scanf("%d",&num1);
//     printf("Enter the Second Number: ");
//     scanf("%d",&num2);
//     mul = num1 * num2;
//     printf("Multiplication = %d", mul);
//     return 0;
// }


// Divison

// #include<stdio.h>
// #include<stdlib.h>

// int main()
// {
//     int num1, num2, div;
//     printf("Enter the first Number: ");
//     scanf("%d",&num1);
//     printf("Enter the Second Number: ");
//     scanf("%d",&num2);
//     div= num1 / num2;
//     printf("divide = %d", div);
//     return 0;
// }



// area of the circle

// int main()
// {
//     float radius, ans;
//     printf("Enter the radius: ");
//     scanf("%f",&radius);
//     ans= radius*radius*3.141;
//     printf("Area of circle is %f!!!", ans);
    
    
//     return 0;
// }

// area of rectangle

// int main()
// {
//     float num1, num2, mul;
//     printf("Enter the Length: ");
//     scanf("%f",&num1);
//     printf("Enter the Breadth: ");
//     scanf("%f",&num2);
//     mul = num1 * num2;
//     printf("area of rectangle= %f", mul);
//     return 0;
// }





// Area of triangle


// int main()
// {
//     float num1, num2, mul;
//     printf("Enter the Base: ");
//     scanf("%f",&num1);
//     printf("Enter the Height: ");
//     scanf("%f",&num2);
//     mul = 0.5* num1 * num2;
//     printf("area of triangle= %f", mul);
//     return 0;
// }

// swapping of two numbers, using third variable

// int main()
// {
//     int num1, num2, temp;
//     printf("Enter Number 1: ");
//     scanf("%d", &num1);
//     printf("Enter the Number 2: ");
//     scanf("%d", &num2);
//     printf("Origninal Numbers: Num 1= %d, Num 2= %d\n", num1, num2 );
//     temp=num1;
//     num1=num2;
//     num2=temp;
//     printf("Swapped Numbers: Num 1= %d, Num 2= %d\n", num1, num2);
//     return 0;
// }



// swapping of two numbers, without using third variable


// int main()
// {
//     int num1, num2;
    
//     printf("Enter Number 1: ");
//     scanf("%d",&num1 );
//     printf("Enter the Number 2: ");
//     scanf("%d",&num2);
//     printf("Origninal numbers: Num 1= %d, Num 2= %d\n", num1, num2 );
//     num1=num1+num2;
//     num2=num1-num2;
//     num1=num1-num2; 
    // printf("Swapped numbers: Num 1= %d, Num 2= %d\n", num1, num2);
//     return 0;    
// }




// WAP To find euclidean distance between two points in a plane


// int main(){
//     float x1, x2, y1, y2, distance;
//     printf("Enter x coordinate of the first point: ");
//     scanf("%f", &x1);
//     printf("Enter y coordinate of the first point: ");
//     scanf("%f", &y1);

//     printf("Enter x coordinate of the second point: ");
//     scanf("%f", &x2);
//     printf("Enter y coordinate of the second point: ");
//     scanf("%f", &y2);

//     printf("The coordinates are: (x1, y1) (%.1f, %.1f)\n", x1, y1);
//     printf("The coordinates are: (x2, y2) %.1f, %.1f)\n", x2, y2);

//     distance=sqrt((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1));
//     printf("The Euclidean distance is: %.2f\n", distance);
//     return 0;
// }




// WAP TO CHECK WHETHER THE PROGRAM IS EVEN OR ODD

int main(){
    int n;
    printf("Enter the number: "); 
    scanf("%d",&n);
    if (n%2==0)
    printf("The Number is Even!!!");
    else
    printf("The Number is odd!!!");
    return 0;
}
