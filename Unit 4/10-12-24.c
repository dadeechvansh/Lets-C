//wap a c program to delete just first occurence of a element in an array
// #include<stdio.h>
// void delete(int *a, int *size, int target)
// {
//     for(int i=0; i<*size; i++)
//     {
//         if(a[i]==target)
//         {
//             for (int j=i;j<*size-1;j++)
//             {
//                 a[j]=a[j+1];  //left shift
//             }
//             *size=*size-1;
//             break;
//         }
//     }
// }
// int main()
// {
//     int n;
//     printf("Enter array size: ");
//     scanf("%d",&n);
//     int arr[n];
//     printf("Enter %d elements in array: ",n);
//     for (int i=0;i<n;i++)
//     {
//         scanf("%d",&arr[i]);
//     }
//     int target;
//     printf("Enter element you want to delete: ");
//     scanf("%d",&target);
//     delete(arr,&n,target);
//     printf("After deletion array is: \n");
//     for(int i=0;i<n;i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }





//wap a c program to delete all occurence of a element in an array
#include<stdio.h>
void delete(int *a, int *size, int target)
{
    for(int i=0; i<*size; i++)
    {
        if(a[i]==target)
        {
            for (int j=i;j<*size-1;j++)
            {
                a[j]=a[j+1];  //left shift
            }
            *size=*size-1;
        }
        else
        {
            i++;
        }
    }
}
int main()
{
    int n;
    printf("Enter array size: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d elements in array: ",n);
    for (int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int target;
    printf("Enter element you want to delete: ");
    scanf("%d",&target);
    delete(arr,&n,target);
    printf("After deletion array is: \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}