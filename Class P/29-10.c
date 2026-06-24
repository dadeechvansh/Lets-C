#include<stdio.h>
// int main()
// {
//     int n;
//     printf("Enter the value of N: ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i++)
//     {
//         if(i%5==0 && i%7==0)
//             continue;
//         printf("%d ", i);;
//     }
//     return 0;
// }


//  wap to check the the n is prime number or not (using break statement)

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




// WAP to print the pattern 
// | *         |
// | * *       |
// | * * *     |
// | * * * *   |
// | * * * * * |

// int main()
// {
//     for (int i=1;i<=5;i++)
//     {
//         for (int j=1;j<=i;j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }



//  WAP to print the pattern on users input rows

// int main()
// {   int n;
//     printf("Enter the Number of rows: ");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=i;j++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }




// WAP to print the pattern 
// |         * |
// |       * * |
// |     * * * |
// |   * * * * |
// | * * * * * |

// int main()
// {
//     int n;
//     printf("Enter the Number of rows: ");
//     scanf("%d",&n);
//     for (int i=1;i<=n;i++)
//     {
//         for (int j=1;j<=(n-i);j++)
//         {
//             printf("  ");
//         } 
//         for (int k=1;k<=i;k++)
//         {
//             printf("* ");
//         }
//         printf("\n");
//     }
//     return 0;
// }


int main()
{
    int n;
    printf("Enter the Number of rows: ");
    scanf("%d",&n);
    for (int i=0;i<=n;i++)
    {
        for (int j=1;j<=i;j++)
        {
            printf("  ");
        } 
        for(int k=1;k<=n-i;k++)
        {
            printf(" *");
        }
        printf("\n");
    }
    return 0;
}