// Array -----------
#include<stdio.h>


// int main()
// {
//     int marks[5]={123,456,789,112,134},x;
//     x = marks[2];                 // how we get value of array(at an particular index)
//     marks[1] = 295;               // how to change value in array, after creation
//     for(int i=0;i<5;i++)          // how we access all the 5 elements of array
//     {
//         printf("%d ", marks[i]);
//     }
//     return 0;    
// }


// int main()
// {
//     int marks[5];;
//     for(int i=0;i<5;i++)             // how we read elemets of an array from the user.
//     {
//         printf("Enter %d element: ",i+1);  
//         scanf("%d",&marks[i]);
//     }
//     for(int i=0;i<5;i++)
//     {
//         printf("%d ", marks[i]);
//     }
//     return 0;  
// }


// wap to display the elements of an array in reverse order

// int main()
// {
//     int x;
//     printf("Enter How Many Elements you want to add: ");
//     scanf("%d",&x);
//     int varray[x];
//     for(int i=0;i<x;i++)
//     {
//         printf("Enter %d element: ",i+1);  
//         scanf("%d",&varray[i]);
//     }
//     for(int i=(x-1);i>=0;i--)
//     {
//         printf("%d ", varray[i]);
//     }   
//     return 0;
// }


// wap to find the sum of all the elements oa an array

// int main()
// {
//     int x,sum=0;
//     printf("Enter How Many Elements you want to append: ");
//     scanf("%d",&x);
//     int varray[x];
//     for(int i=0;i<x;i++)
//     {
//         printf("Enter %d element: ",i+1);  
//         scanf("%d",&varray[i]);
//         sum+=varray[i];
//     }
//     printf("sum = %d", sum);
//     return 0;
// }


// wap to copy the data from one array to another

// int main()
// {
//     int x;
//     printf("Enter How Many Elements you want to append: ");
//     scanf("%d",&x);
//     int varray[x];
//     int copy[x];
//     for(int i=0;i<x;i++)
//     {
//         printf("Enter %d element: ",i+1);  
//         scanf("%d",&varray[i]);
//         copy[i]=varray[i];
//     }
//     for(int i=0;i<x;i++)
//     {
//         printf("%d ",copy[i]);
//     }
//     return 0;   
// }


//  count no of even and odd elements in an array

// int main()
// {
//     int x, even=0, odd=0;
//     printf("Enter How Many Elements you want to append: ");
//     scanf("%d",&x);
//     int varray[x];
//     for(int i=0;i<x;i++)
//     {
//         printf("Enter %d element: ",i+1);  
//         scanf("%d",&varray[i]);
//         if (varray[i]%2==0)
//         {
//             even+=1;
//         }
//         else
//         {
//             odd+=1;
//         }
//         }
//     printf("even numbers are: %d\nodd number are: %d",even, odd);
//     return 0;
// }



// wap to search an element in array

// int main()
// {
//     int x, search,flag=0;
//     printf("Enter How Many Elements you want to append: ");
//     scanf("%d",&x);
//     int varray[x];
//     for(int i=0;i<x;i++)
//     {
//         printf("Enter %d element: ",i+1);  
//         scanf("%d",&varray[i]);
//     }
//     printf("Enter the element you want to search: ");
//     scanf("%d", &search);
//     for(int i=0;i<x;i++)
//     {
//         if (search==varray[i])
//         {
//             flag=1;
//         } 
//     }
//     if (flag==1)
//     {
//         printf("Element Found !!!");
//     }
//     else
//     {
//         printf("Element not found !!!");
//     }
//     return 0;
// }


// WAP to find the largest and smallest element in an array.

#include<limits.h>




int main()
{
    int x, search,max=INT_MIN, min=INT_MAX;
    printf("Enter How Many Elements you want to append: ");
    scanf("%d",&x);
    int varray[x];
    for(int i=0;i<x;i++)
    {
        printf("Enter %d element: ",i+1);  
        scanf("%d",&varray[i]);
        if(varray[i]>max)
        {
            max=varray[i];
        }
        if(varray[i]<min)
        {
            min=varray[i];
        }
    }
    printf("The Largest Element in Array is %d %d",max, min);
    return 0;
}


// wap to find the second largest element in an array
 