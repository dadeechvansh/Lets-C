
// Basic Intro

// #include<stdio.h>
// struct student
// {
//     int rollnumber;
//     char name[30];
//     char branch[10];
//     char section[10];
//     float marks;
// };
// int main()
// {
//     struct student s1={30, "VANSH DADEECH", "CSE", "A1", 99.9};
//     printf("Roll Number = %d\n",s1.rollnumber);
//     printf("Name = %s\n", s1.name);
//     printf("Branch = %s\n",s1.branch);
//     printf("Section = %s\n",s1.section);
//     printf("Marks = %.1f\n",s1.marks);
//     return 0;
// }


//fflush dont work on online platforms
// ak

// #include<stdio.h>
// #include<string.h>
// struct student
// {
//     int rollnumber;
//     char name[30];
//     char branch[10];
//     char section[10];
//     float marks;
// };
// void data1(int x)
// {
//     for(int i=0;i<x;i++)
//     {
//         struct student stu;
//         printf("ENTER DETAILS OF STUDENT %d\n",i+1);
//         printf("Enter Roll Number: ");
//         scanf("%d",&stu.rollnumber);
//         printf("Enter Name: ");
//         scanf("\n%[^\n]s",stu.name); // '\n' se leke next '\n' tak, means sab allowed hai enter shodke
//         printf("Enter Branch: ");
//         gets(stu.branch);
//         printf("Enter Section: ");
//         gets(stu.section);
//         printf("Enter Marks: ");
//         scanf("%d",&stu.marks);  
//         printf("\n");  
//     }
// }

// int main()
// {
//     int n, choice;
//     printf("How Many students you want to Add: ");
//     scanf("%d",&n);
//     data1(n);
//     return 0;
// }



//11.a) Wap to store the info of student marks using structure and find total marks.

// #include<stdio.h>
// struct student
// {
//     int rollnumber;
//     char name[30];
//     int marks[5];
//     int total;
// };
// int main()
// {
//     struct student s1;
//     printf("Enter Roll Number: ");
//     scanf("%d",&s1.rollnumber);
//     printf("Enter Name: ");
//     scanf("\n%[^\n]s",s1.name);
//     printf("Enter 5 Subject Marks: ");
//     for(int i=0; i<5;i++)
//     {
//         scanf("%d",&s1.marks[i]);
//         s1.total+=s1.marks[i];
//     }
//     printf("Roll Number: %d\n",s1.rollnumber);
//     printf("Name: %s\n",s1.name);
//     printf("Marks: %d",s1.total);
//     return 0;
// }




// wap to store the info of 2 student marks using structure and find total marks;


// #include<stdio.h>
// struct student
// {
//     int rollnumber;
//     char name[30];
//     int marks[5];
//     int total;
// };
// int main()
// {
//     struct student s1, s2;
//     printf("Enter Roll Number: ");
//     scanf("%d",&s1.rollnumber);
//     printf("Enter Name: ");
//     scanf("\n%[^\n]s",s1.name);
//     printf("Enter 5 Subject Marks of student 1: ");
//     for(int i=0; i<5;i++)
//     {
//         scanf("%d",&s1.marks[i]);
//         s1.total+=s1.marks[i];
//     }
//     printf("Enter Roll Number: ");
//     scanf("%d",&s2.rollnumber);
//     printf("Enter Name: ");
//     scanf("\n%[^\n]s",s2.name);
//     printf("Enter 5 Subject Marks of student 2: ");
//     for(int i=0; i<5;i++)
//     {
//         scanf("%d",&s2.marks[i]);
//         s2.total+=s2.marks[i];
//     }
//     printf("%10d %15s %10d\n",s1.rollnumber,s1.name,s1.total);
//     printf("%10d %15s %10d\n",s2.rollnumber,s2.name,s2.total);
//     return 0;
// }



// wap to store the info of n students marks, using structure and find total marks

// #include<stdio.h>
// struct student
// {
//     int rollnumber;
//     char name[30];
//     int marks[5];
//     int total;
// };
// int main()
// {
//     int n;
//     printf("Enter N: ");
//     scanf("%d",&n);
//     struct student stu[n];
//     for(int i=0;i<n;i++)
//     {
//     printf("ENTER DETAILS OF STUDENT %d",i+1);
//     printf("Enter Roll Number: ");
//     scanf("%d",&stu[i].rollnumber);
//     printf("Enter Name: ");
//     scanf("\n%[^\n]s",stu[i].name);
//     printf("Enter 5 Subject Marks of student %d: ",i+1);
//     for(int i=0; i<5;i++)
//     {
//         scanf("%d",&stu[i].marks[i]);
//         stu[i].total+=stu[i].marks[i];
//     }
//     for(int i=0; i<n;j++)
//     {
//         printf("%10d %15s %10d\n",stu[i].rollnumber,stu[i].name,stu[i].total);
//     }
//     }
//     return 0;
// }


// structure pointer : points the address of the memory block that store the structure.

#include<stdio.h>
// #pragma pack(1)
struct book
{
    int bookid;
    char bookname[30];
    int bookprice;
};
int main()
{
    struct book b1;
    // printf("Size -%d\n",sizeof(b1));
    struct book *ptr=&b1;
    printf("Enter Book Id: ");
    scanf("%d",&ptr->bookid);
    printf("Enter Book Name: ");
    scanf("\n%[^\n]z",ptr->bookname);  // '&' nhi diya kyunki, vo array tha, base address khud he le lega
    printf("Enter Book Price: ");
    scanf("%d",&ptr->bookprice);

    printf("Book Id: %d\nBook Name: %s\nBook Price: %d\n",ptr->bookid,ptr->bookname,ptr->bookprice);
    // printf("%15d %15d %15d",&ptr->bookid,ptr->bookname,&ptr->bookprice);
    return 0;
}


// union: user defined data type that allow multiple values to be stored in single memory block.


// #include<stdio.h>
// union book
// {
//     int bookid;
//     char bookname[30];
//     int bookprice;
// };
// int main()
// {
//     union book b1;
//     // printf("Size: %d\n",sizeof(b1));
//     printf("Enter Book Id: ");
//     scanf("%d",&b1.bookid);
//     printf("Enter Book Name: ");
//     scanf("\n%[^\n]*c",b1.bookname);
//     printf("Enter Book Price: ");
//     scanf("%d",&b1.bookprice);

//     printf("Book Id: %d\nBook Name: %s\nBook Price: %d\n",b1.bookid,b1.bookname,b1.bookprice);
//     // printf("%15d %15d %15d",&b1.bookid,b1.bookname,&b1.bookprice);
//     return 0;
// }





 












