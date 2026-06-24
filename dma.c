// wap to perform the sum of n numbers using DMA (malloc)

// #include<stdio.h>
// #include<stdlib.h>
// int main()
// {
//     int n,sum=0;
//     printf("Enter the value of N: ");
//     scanf("%d",&n);
//     int *p1=(int*)malloc(n*sizeof(int));
//     for(int i=0;i<n;i++)
//     {
//         printf("Enter Value: ");
//         scanf("%d",p1+i);
//         sum+=*(p1+i);
//     }
//     free(p1);
//     printf("Sum = %d",sum);
//     return 0;
// } 

// wap to perform the sum of n numbers using DMA (calloc)

#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,sum=0;
    printf("Enter the value of N: ");
    scanf("%d",&n);
    int *p1=(int*)calloc(n,sizeof(int));
    for(int i=0;i<n;i++)
    {
        printf("Enter Value: ");
        scanf("%d",p1+i);
        sum+=*(p1+i);
    }
    free(p1);
    printf("Sum = %d",sum);
    return 0;
} 