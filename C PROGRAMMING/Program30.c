// WAP to print the series 149 16 25..... N

#include<stdio.h>
int main(){
    int i, n;
    printf("Enter N: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++)
    {
        printf("%d ",i*i);
    }
    return 0;
}