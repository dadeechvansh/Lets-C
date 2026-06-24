#include<stdio.h>
#include<stdlib.h>
#include<math.h>


// Basic array 

// int main()
// {
//     int numbers[5];          // declare the array. []-- numbers you want to print
//     for(int i=0; i<5;i++)    // input of all the elements of an array from user
//     {
//         printf("Enter number for [%d] index: ",i);
//         scanf("%d", &numbers[i]);
//     }
//     for(int i=0;i<5;i++)     // print the elements of the array
//     {
//         printf("Number at index [%d]= %d\n",i, numbers[i]);
//     }
// }


// KKM


int main(){
    int x;
    printf("Enter how many numbers you want add in array: ");
    scanf("%d", &x);
    int numbers[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter The Number for Index [%d]: ",i);
        scanf("%d", &numbers[i]);
    }
    char q;
    printf("Do you Want to Check any element [Y] or [N]: ");
    scanf(" %c", &q);
    if(q=='y'|| q=='Y')
    {
        int v;
        system("cls"); 
        printf("Enter index number of Array you want to print: ");
        scanf("%d", &v);
        if(v>=0 && v<x)
        {
            printf("Number at index [%d] is %d",v, numbers[v]);
        }
        else
        {
            printf("Invalid Index Number !!! ");
        }
    }
    else if (q=='N'||q=='n')
    {
        system("cls");
        printf("Thank You !!! ");
    }
    else
    {
        system("cls");
        printf("Invalid Input !!! ");
    }
    return 0;
}



//  Table program


// int main(){
//     int x;
//     printf("Enter the number whose's Table you want To print: ");
//     scanf("%d", &x);
//     for(int i=1;i<=10;i++)
//     {
//         printf("%d x %d = %d\n",x,i,x*i);
//     }
//     return 0;
// }


// int main()
// {
//     int x=079;
//     // scanf("%d",&x);
//     printf("%d",x);
// }