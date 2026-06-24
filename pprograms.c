// program 1.b)

// #include<stdio.h>
// #include<stdlib.h>
// int main(){
//     system("cls");
//     printf("Hello World"); 
//     return 0;


// Program 2.a)


// #include<stdlib.h>
// #include<math.h>
// #include<stdio.h>

// int main(){
//     system("cls");
//     int num1, num2;
//     printf("Enter the Number 1: ");
//     scanf("%d",&num1);
//     printf("Enter the Number 2: ");
//     scanf("%d", &num2);
//     printf("Addition:%d\n", num1+num2);
//     printf("Subtraction:%d\n", num1-num2);
//     printf("Multiplication:%d\n", num1*num2);
//     printf("Remainder:%d\n", num1%num2);
//     return 0;
// }



// program 2.b)

// #include<stdio.h>
// #include<stdlib.h>
// #include<math.h>
// int main()
// {
//     system("cls");
//     float rad, len, bre, side; 
//     float const pi=3.141;
//     printf("Enter the radius of circle: ");
//     scanf("%f", &rad);    
//     printf("Enter the length & breadth of Rectangle: ");
//     scanf("%f %f", &len, &bre);
//     printf("Enter the side of Square: ");
//     scanf("%f",&side);
//     printf("Circle:\n Area= %.2f & Circumference= %.2f\n",pi*rad*rad, 2*pi*rad);
//     printf("Rectangle:\n Area= %.1f & Perimeter= %.1f\n", len*bre, 2*(len+bre));
//     printf("Square:\n Area= %.1f & Perimeter= %.1f\n", side*side, 4*side );
//     return 0;
// }
   
// Program 2.c)

// #include<stdio.h>
// #include<stdlib.h>
// #include<math.h>

// int main(){
//     system("cls");
//     float x1, x2, y1, y2, distance;
//     printf("Enter (x1, y1) coordinate of the first point: ");
//     scanf("%f%f", &x1,&y1);
//     printf("Enter (x2, y2) coordinate of the second point: ");
//     scanf("%f%f", &x2,&y2);
//     printf("The coordinates are: (x1, y1) (%.1f, %.1f)\n", x1, y1);
//     printf("The coordinates are: (x2, y2) %.1f, %.1f)\n", x2, y2);
//     distance=sqrt((x2-x1)*(x2-x1) + (y2-y1)*(y2-y1));
//     printf("The Euclidean distance is: %.2f\n", distance);
//     return 0;
// }

// program 3.a

// #include<stdio.h>
// #include<math.h>
// int main(){
//     int n;
//     printf("Enter the number:" );
//     scanf("%d",&n);
//     if (n%2==0)
//     printf("The Number is Even!!!");
//     else 
//     printf("The Number is odd!!!");
//     return 0;
// }


// 3. b) Check whether the alphabet is a vowel or consonant.

// 
// #include<stdlib.h>
// #include<math.h>
// int main(){
//     // system("cls");
//     char c;
//     printf("Enter the Alphabet: ");
//     scanf("%c", &c);
//     if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || 
//         c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') 
//     printf("%c is a vowel.\n", c);  
//     else 
//     printf("%c is a consonant.\n", c);  
//     return 0;
// } 

// 3.c) Program to calculate area and perimeter of circle, square and rectangle based on user’s choice.

// #include<stdio.h>
// int main(){
//     int mach;
//     float a,b;
//     printf("Press 1 [for area of circle]\nPress 2 [for area of square]\nPress 3 [for area of rectangle]\nChoice: ");
//     scanf("%d", &mach);
//     switch(mach)
//     {
//         case 1:
//             printf("Enter the Radius of circle: " );
//             scanf("%f", &a);
//             printf("Area = %.1f", 3.141*a*a);
//             break;
//         case 2:
//             printf("Enter the side of square: " );
//             scanf("%f", &a);
//             printf("Area = %.1f\nperimeter = %.1f", a*a, 4*a);
//             break;
//         case 3:
//             printf("Enter the Length & Breadth of Rectangle: " );
//             scanf("%f%f", &a,&b);
//             printf("Area = %.1f", a*b);
//             break;
//         default:
//             printf("Invalid Choice!!!");     
//     }
//     return 0;
// }


// 4.a) Program to calculate factorial of a number using a for loop.

// #include<stdio.h>
// int main()
// {
//     int i, n, fact=1;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     for(i=1;i<=n;i++)
//     {
//         fact*=i;
//     }
//     printf("%d", fact);
//     return 0;
// }


// 4.b) Program to print the Fibonacci sequence using for loop.

// int main()
// {
//     int a,b,c,num;
//     printf("Enter Number: ");
//     scanf("%d", &num);
//     a=0;
//     b=1;
//     printf("%d, %d, ", a,b);
//     for(int i=3;i<=num;i++)
//     {
//         c=a+b;
//         printf("%d, ",c);
//         a=b;
//         b=c;
//     }
//     return 0;
// }


// 4.c) Program to find maximum of n numbers by using for loop.

// #include<stdio.h>
// #include<limits.h>
// int main()
// {
//     int hmt,num,max=INT_MIN;
//     printf("How many Numbers you want to read: ");
//     scanf("%d", &hmt);
//     printf("Enter %d number: ", hmt);
//     for(int i=1; i<=hmt;i++)
//     {
//         scanf("%d", &num);
//         if(num>max)
//             max=num;
//     }
//     printf("Max = %d", max);
//     return 0;
// }

// 5.a) Program to check if a number is prime or not using a while loop.

// int main(){
//     int i=2, n, flag=0;
//     printf("Enter the value of N: ");
//     scanf("%d", &n);
//     while (i<=n/2)
//     {
//         if(n%i==0)
//         {
//             flag=1;
//             break;
//         }
//         i++;
//     }
//     if (flag==0)
//        printf("%d is an Prime Number !!!",n);
//     else
//        printf("%d is not an Prime Number !!!",n);
//     return 0;
// }

// 5.b) Program to calculate sum of digits of a number using a while loop.

// int main()
// {
//   int n, sum=0;
//   printf("Enter any number: ");
//   scanf("%d", &n);
//   while (n!=0)
//   {
//     sum+= n%10;
//     n/=10;
//   }
//   printf("sum = %d",sum);
//   return 0;
// }

// 5.c) Program to check if a number is Armstrong or not using a while loop.

// #include<stdio.h>
// #include<math.h> 

// int main() {
//     int num, originalNum, remainder, sum = 0, n = 0;
//     printf("Enter a number: ");
//     scanf("%d", &num);
//     originalNum = num; 
//     while (num != 0) {
//         num/= 10; 
//         n+=1;
//     }
//     num = originalNum; 
//     while (num != 0) {
//         remainder = num % 10; 
//         sum += pow(remainder, n); 
//         num/= 10; 
//     }
//     if (sum == originalNum)
//         printf("%d is an Armstrong number.\n", originalNum);
//     else
//         printf("%d is not an Armstrong number.\n", originalNum);
//     return 0;
// }

// 6.a) Program to find the maximum element and index in the array

// #include<limits.h>
// #include<stdio.h>
// int main()
// {
//     int x, search,max=INT_MIN;
//     printf("Enter How Many Elements you want to append: ");
//     scanf("%d",&x);
//     int varray[x];
//     for(int i=0;i<x;i++)
//     {
//         printf("Enter %d element: ",i+1);  
//         scanf("%d",&varray[i]);
//         if(varray[i]>max)
//         {
//             max=varray[i];
//         }
//     }
//     printf("The Largest Element in Array is %d ",max);
//     return 0;
// }

// 6.b) Program to sort an array using bubble sort.

// #include <stdio.h>
// int main() {
//     int n, i, j, temp;
//     printf("Enter the number of elements: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter the elements:\n");
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for(i = 0; i < n-1; i++) {         
//         for(j = 0; j < n-i-1; j++) {   
//             if(arr[j] > arr[j+1]){    
//                 temp = arr[j]; 
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }}}
//     printf("Sorted array: \n");
//     for(i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
//     return 0;
// }


// 6.c) Program to search an element in an array using linear search.

// #include <stdio.h>
// int main() {
//     int n, i, search, flag = 0;
//     printf("Enter the number of elements in the array: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter %d elements:\n", n);
//     for (i = 0; i < n; i++){
//         printf("Element %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }
//     printf("Enter the element to search: ");
//     scanf("%d", &search);
//     for (i = 0; i < n; i++) {
//         if (arr[i] == search){
//             printf("Element %d found at position %d.\n", search, i + 1);
//             flag = 1;
//             break;
//         }}
//     if (flag==0) {
//         printf("Element %d not found in the array.\n", search);
//     }
//     return 0;
// }



// 7.a) Program to read and print elements in two dimensional arrays

// #include<stdio.h>
// int main()
// {
//     int arr[4][3];
//     printf("Enter Elements of 2D array: \n");
//     for(int i=0;i<4;i++){
//         for(int j=0;j<3;j++){
//             scanf("%d",&arr[i][j]);
//         }}
//     printf("Elements of 2D array are: \n");
//     for(int i=0;i<4;i++){
//         for(int j=0;j<3;j++){
//             printf("%d  ",arr[i][j]);
//         }
//         printf("\n");
//     }   
//     return 0;
// }

// 7.b) Program to perform matrix multiplication.

// #include<stdio.h>
// int main()
// {
//     int row1,col1,row2,col2;
//     printf("Enter the row & column size of 1st 2D array(matrix): ");
//     scanf("%d%d",&row1,&col1);
//     int arr1[row1][col1];
//     printf("Enter Elements of 1st 2D array(matrix): \n");
//     for(int i=0;i<row1;i++) {
//         for(int j=0;j<col1;j++){
//             scanf("%d",&arr1[i][j]);
//         }}
//     printf("Enter the row & column size of 2st 2D array(matrix): ");
//     scanf("%d%d",&row2,&col2);
//     int arr2[row2][col2];
//     printf("Enter Elementsof 2st 2D array(matrix): \n");
//     for(int i=0;i<row2;i++){
//         for(int j=0;j<col2;j++){
//             scanf("%d",&arr2[i][j]);
//         }}
//     int temparry[row1][col2];
//     for (int i=0; i<row1;i++){
//         for(int j=0;j<col2;j++){
//             temparry[i][j]=0;
//         }}
//     for (int i=0;i<row1;i++){
//         for (int j=0;j<col2;j++){
//             for (int k=0;k<col2;k++){
//                 temparry[i][j]+=arr1[i][k] * arr2[k][j];
//             }}}
//     printf("After Multiplication Matrix: \n");
//     for(int i=0;i<row1;i++){
//         for (int j=0;j<col2;j++){
//             printf("%d ",temparry[i][j]);
//         }
//         printf("\n");
//         }
//     return 0;
// }

// 7.c) Program to demonstrate the use of various string operations.

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char s1[100], s2[100], concat[200], temp[100];
//     printf("Enter first string: ");
//     gets(s1);
//     printf("Enter second string: ");
//     gets(s2);
//     printf("Length of first string: %d\n", strlen(s1)); 
//     strcpy(temp, s1);
//     printf("Copy of first string: %s\n", temp); 
//     strcpy(concat, s1); 
//     strcat(concat, s2); 
//     printf("Concatenated string: %s\n", concat); 
//     strcpy(temp, s1);
//     printf("Uppercase: %s\n", strupr(temp)); 
//     strcpy(temp, s1);
//     printf("Lowercase: %s\n", strlwr(temp));
//     strcpy(temp, s1);
//     printf("Reversed: %s\n", strrev(temp));
//     if (strcmp(s1, s2) == 0)
//         printf("Strings are equal.\n");
//     else
//         printf("Strings are not equal.\n");
//     return 0;
// }


// 8.a) Write a C program to create Simple Calculator using switch case and function for every operation

// #include <stdio.h>
// int add(int a, int b) { return a + b; }
// int subtract(int a, int b) { return a - b; }
// int multiply(int a, int b) { return a * b; }
// int divide(int a, int b) { return a / b; }
// int main() {
//     int choice, num1, num2;
//     printf("Press\n1.Add 2.Subtract 3.Multiply 4.Divide\nChoose: ");
//     scanf("%d", &choice);
//     printf("Enter two numbers: ");
//     scanf("%d %d", &num1, &num2);
//     switch (choice) 
//     {
//         case 1: 
//         printf("Result: %d\n", add(num1, num2)); 
//         break;
//         case 2: 
//         printf("Result: %d\n", subtract(num1, num2)); 
//         break;
//         case 3: 
//         printf("Result: %d\n", multiply(num1, num2)); 
//         break;
//         case 4: 
//             if (num2 == 0) 
//             printf("Error: Division by zero!\n");
//             else 
//             printf("Result: %d\n", divide(num1, num2));
//             break;
//         default: 
//         printf("Invalid choice!\n");
//     }
//     return 0;
// }


// 8.b) Fibonacci sequence using recursion
// #include<stdio.h>
// void fibonacci(int n)
// {
//     static int a=0, b=1;
//     if (n!=0)
//     {
//         printf("%d ",a);
//         int c=a+b;
//         a=b;
//         b=c;
//         fibonacci(n-1);
//     }
// }  
// int main()
// {
//     int num;
//     printf("Enter the number: ");
//     scanf("%d",&num);
//     fibonacci(num);
//     return 0;
// }
// 8.c) Factorial using recursion
// #include<stdio.h>
// int factorial(int n)
// {
//     if(n==0||n==1)
//         return 1;
//     else
//         return n*factorial(n-1); 
// } 
// int main(){
//     int n;
//     printf("Enter N: ");
//     scanf("%d", &n);
//     int fact=factorial(n);
//     printf("factorial of %d is %d", n, fact);
//     return 0;
// }

// 9.  Swapping of two numbers using call by value and call by reference

// #include <stdio.h>
// void swapVal(int a, int b) {
//     int temp = a;
//     a = b;
//     b = temp;
//     printf("After swap [by value]: a: %d, b: %d\n", a, b);
// }
// void swapRef(int *a, int *b) {
//     int temp = *a;
//     *a = *b;
//     *b = temp;
// }
// int main() {
//     int num1, num2;
//     printf("Enter two numbers: ");
//     scanf("%d %d", &num1, &num2);
//     printf("Before swap: num 1: %d, num 2: %d\n", num1, num2);
//     swapVal(num1, num2);
//     printf("After swap [in main, by value]: num1: %d, num2: %d\n", num1, num2);
//     swapRef(&num1, &num2);
//     printf("After swap [by reference]: num1: %d, num2: %d\n", num1, num2);
//     return 0;
// }


//10.  To demonstrate the use of malloc (), calloc () and free () functions
// #include <stdio.h>
// #include <stdlib.h>

// int main() {
//     int *a, *b, *c;
//     a = (int*) malloc(sizeof(int));
//     b = (int*) malloc(sizeof(int));

//     printf("Enter two integers: ");
//     scanf("%d %d", a, b);

//     c = (int*) calloc(1, sizeof(int));
//     if (c == NULL) {
//         printf("Memory allocation failed!\n");
//         free(a);
//         free(b);
//         return 1;
//     }

//     *c = *a + *b;
//     printf("Sum of %d and %d is: %d\n", *a, *b, *c);

//     free(a);
//     free(b);
//     free(c);
//     return 0;
// }


//11.a) WAP to store the information of student marks using structure and find total marks of a student
// #include<stdio.h>
// struct Student
// {
//     int rollnumber;
//     char name[30];
//     int marks[5];
//     int total_marks;
// };
// int main(){
//     struct Student stu;
//     printf("Enter Roll No. : ");
//     scanf("%d", &stu.rollnumber);
//     printf("Enter name : ");
//     fflush(stdin);
//     gets(stu.name);
//     printf("Enter 5 subject marks : ");
//     stu.total_marks = 0;
//     for(int i=0; i<5; i++){
//         scanf("%d", &stu.marks[i]);
//         stu.total_marks += stu.marks[i];
//     }

//     printf("Roll Number : %d\n", stu.rollnumber);
//     printf("Name : %s\n", stu.name);
//     printf("Total Marks : %d", stu.total_marks);
//     return 0;
// }

// 11.b) WAP to read and display the information of the student using union
// #include<stdio.h>
// #include<stdlib.h>
// union Student{
//     int rollnumber;
//     char name[30], branch[10], section[5];
//     int marks;
// };
// int main(){
//     union Student s1;
//     printf("Enter Roll Number : ");
//     scanf("%d", &s1.rollnumber);
//     printf("Enter Name : ");
//     fflush(stdin);
//     gets(s1.name);
//     printf("Enter Branch : ");
//     gets(s1.branch);
//     printf("Enter Section : ");
//     gets(s1.section);
//     printf("Enter Marks : ");
//     scanf("%d", &s1.marks);
//     printf("Roll Number = %d\n", s1.rollnumber);
//     printf("Name = %s\n", s1.name);
//     printf("Marks = %d\n", s1.marks);
//     printf("Branch = %s\n", s1.branch);
//     printf("Section = %s\n", s1.section);
//     return 0;
// }


//11.c) WAP to store the information of N student marks using array of structure and perform different operation using functions
// #include <stdio.h>
// #include <stdlib.h>
// struct Student {
//     int roll;
//     char name[30];
//     int marks[5];
//     int total;
// };
// void printDetails(struct Student *st, int n) {
//     printf("Student Marks Details\n");
//     printf("%10s %15s %10s\n", "Roll No", "Name", "Total");
//     for (int i = 0; i < n; i++) {
//         printf("%10d %15s %10d\n", st[i].roll, st[i].name, st[i].total);
//     }}
// int findTopper(struct Student *st, int n) {
//     int max = 0, idx = -1;
//     for (int i = 0; i < n; i++) {
//         if (st[i].total > max) {
//             max = st[i].total;
//             idx = i;
//         }}
//     return idx;
// }
// int main() {
//     int n;
//     printf("Enter Number of Students: ");
//     scanf("%d", &n);

//     struct Student students[n];
//     for (int i = 0; i < n; i++) {
//         printf("Enter Roll No.: ");
//         scanf("%d", &students[i].roll);
//         printf("Enter Name: ");
//         fflush(stdin); 
//         gets(students[i].name);
//         printf("Enter Marks (5 subjects): ");
//         students[i].total = 0;
//         for (int j = 0; j < 5; j++) {
//             scanf("%d", &students[i].marks[j]);
//             students[i].total += students[i].marks[j];
//         }}
//     printDetails(students, n);
//     int topperIdx = findTopper(students, n);
//     if (topperIdx != -1) {
//         printf("Topper Student:\n");
//         printf("Roll No: %d, Name: %s, Total Marks: %d\n",
//                students[topperIdx].roll, students[topperIdx].name, students[topperIdx].total);
//     }
//     return 0;
// }

// 12.a) Program to read and write in a file
// #include <stdio.h>
// #include <stdlib.h>
// int main() 
// {
//     char str[100];
//     FILE *fp = fopen("data.txt","a+");
//     printf("Enter text to write in file : ");
//     gets(str);
//     fputs(str, fp);
//     rewind(fp);
//     printf("File data is : \n");
//     while(!feof(fp)){
//         fgets(str, 50, fp);
//         printf("%s", str);
//     }
//     fclose(fp);
//     return 0;
// }

// 12.b) Program for reading and writing the student marks data to files

#include<stdio.h>
struct student {
    char name[30];
    int roll;
    int marks;
};
void main() {
    int n;
    printf("Enter the number of students: ");
    scanf("%d",&n);
    struct student s[n];
    printf("Enter the records of %d students \n",n);
    for(int i=0; i<n ; i++) {
        printf("Name : ");
        scanf("\n%[^\n]s",&s[i].name);
        printf("Roll : ");
        scanf("%d",&s[i].roll);
        printf("Marks : ");
        scanf("%d",&s[i].marks);
    }
    FILE *fp=fopen("std.txt","w+");
    for(int i=0; i<n;   i++) {
        fprintf(fp,"%d %s %d\n",s[i].roll, s[i].name, s[i].marks);
    }
    for(int i=0; i<n; i++) {
        fscanf(fp,"%d%s",&s[i].roll, s[i].name, &s[i].marks);
    }
    printf("Student Records are : \n");
    for(int i=0; i<n; i++) {
        printf("Roll = %d \t Name = %s \t Marks = %d\n",s[i].roll, s[i].name, s[i].marks);
    }
    fclose(fp);
}