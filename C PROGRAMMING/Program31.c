// WAP to print the sum of series i.e sum = 1+2+3+4+......+N

#include<stdio.h>
int main(){
    int i,n, sum=0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i=1;i<=n;i++)
    {
        sum+=i;
    }
    printf("sum is %d ", sum);
    return 0;
}