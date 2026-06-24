#include<stdio.h>

// int main(){
//     printf("%d", sizeof(printf("computerscience")));
//     return 0;  
// }

// int main(){
//     float x;
//     x=(float)3.3==3.3;
//     printf("%f",x);
//     return 0;
// }

// int main(){
//     int x=5;
//     int y=(x%2)++;
//     printf("%d", y);
//     return 0; 
// }

// int main(){
//     printf("Hello""Bye");
//     return 0;
// }

// int main(){
//     int x,y,z;
//     z=scanf("%d%d", &x, &y);
//     printf("%d", z);
//     return 0;  
// }

// #include<stdio.h>
int main(){
    int a=5;
    {
        int b=10;
        ++b;
        ++a;
        {
            int a=20;
            ++a;
            a=++b;
        }
        ++a;
        ++b;
        printf("%d %d ", a, b);
    }
     printf("%d",a);
     return 0;
}