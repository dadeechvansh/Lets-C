#include<stdio.h>
// void func1(long long int num)
// {
//     int n=0;
//     while (num != 0) {
//         num/= 10; 
//         n+=1;
//     }
//     printf("%d",n);
// }

// int main() {
//     long long int num;
//     scanf("%lld", &num);
//     func1(num);
//     return 0;
// }



// int main()
// {
//     int n;
//     scanf("%d", &n);
//     if (n>=12)
//     printf("yes");
//     else
//     printf("no");
//     return 0;
// }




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
//        printf("yes");
//     else
//        printf("no");
//     return 0;
// }
// #include <stdio.h>

// int main() {
//     int n;
//     scanf("%d", &n);
//     if (n < 0 || n > 20) {
//         return 1; 
//     }

//     if (n == 0) {
//         printf("%d",n);
//     } else if (n == 1) {
//         printf("%d",n);
//     } else {
//         int a = 0, b = 1, next;

//         for (int i = 2; i <= n; i++) {
//             next = a + b;  
//             a = b;         
//             b = next;
//         }
//         printf("%d",b);
//     }

//     return 0;
// }



#include <stdio.h>

int main() {
    int X;        
    float Y;         
    scanf("%d %f", &X, &Y);
    if (X <= 0 || X > 2000 || Y < 0 || Y > 2000) 
    {
        return 1;
    }

    if (X % 5 == 0 && (X + 0.50) <= Y) {
        Y = Y - X - 0.50;  
    }
    printf("%.2f\n", Y);
    return 0;
}
